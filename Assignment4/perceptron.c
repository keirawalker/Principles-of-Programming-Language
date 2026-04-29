#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "perceptron.h"

struct data {
    double **train_data;
    int train_examples;
    int num_features;

    double **test_data;
    int test_examples;
};

struct model {
    double *weights;
    int dimension;
};

Data new_Data(const char *fname)
{
    FILE *fp = fopen(fname, "r");
    if (fp == NULL) {
        fprintf(stderr, "Cannot open file %s\n", fname);
        exit(1);
    }

    int rows = 0;
    int cols = 0;
    char line[1024];

    if (fgets(line, sizeof(line), fp) != NULL) {
        rows++;

        char *token = strtok(line, " \n");
        while (token != NULL) {
            cols++;
            token = strtok(NULL, " \n");
        }
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        rows++;
    }

    rewind(fp);

    Data data = malloc(sizeof(struct data));

    data->num_features = cols - 1;
    data->train_examples = (int)(0.8 * rows);
    data->test_examples = rows - data->train_examples;

    double **all_data = malloc(rows * sizeof(double *));
    for (int i = 0; i < rows; i++) {
        all_data[i] = malloc(cols * sizeof(double));
    }

    for (int i = 0; i < rows; i++) {
        fgets(line, sizeof(line), fp);

        char *token = strtok(line, " \n");
        int j = 0;

        while (token != NULL) {
            all_data[i][j++] = atof(token);
            token = strtok(NULL, " \n");
        }
    }

    fclose(fp);

    srand(time(NULL));

    for (int i = rows - 1; i > 0; i--) {
        int j = rand() % (i + 1);

        double *tmp = all_data[i];
        all_data[i] = all_data[j];
        all_data[j] = tmp;
    }

    data->train_data =
        malloc(data->train_examples * sizeof(double *));
    data->test_data =
        malloc(data->test_examples * sizeof(double *));

    for (int i = 0; i < data->train_examples; i++)
        data->train_data[i] = all_data[i];

    for (int i = 0; i < data->test_examples; i++)
        data->test_data[i] =
            all_data[data->train_examples + i];

    free(all_data);

    return data;
}

Model new_Model(const Data data)
{
    Model model = malloc(sizeof(struct model));

    model->dimension = data->num_features + 1;
    model->weights =
        malloc(model->dimension * sizeof(double));

    for (int i = 0; i < model->dimension; i++) {
        model->weights[i] =
            (double) rand() / RAND_MAX;
    }

    return model;
}

static void sgd(Model model, Data data, double *example)
{
    double target = example[data->num_features];

    for (int i = 0; i < data->num_features; i++) {
        model->weights[i + 1] +=
            target * example[i];
    }

    model->weights[0] += target;
}

/* =========================
   PREDICT
   ========================= */
static int predict(const Model model,
                   double *example,
                   int num_features)
{
    double sum = model->weights[0];

    for (int i = 0; i < num_features; i++) {
        sum += model->weights[i + 1] * example[i];
    }

    return (sum < 0) ? -1 : 1;
}


void fit_model(Model model, Data data)
{
    int epoch = 0;
    int max_epochs = 1000;
    bool misclassified = true;

    while (misclassified && epoch < max_epochs)
    {
        misclassified = false;
        epoch++;

        for (int i = 0; i < data->train_examples; i++)
        {
            double *example = data->train_data[i];

            double target =
                example[data->num_features];

            int prediction =
                predict(model,
                        example,
                        data->num_features);

            if (prediction != target)
            {
                sgd(model, data, example);
                misclassified = true;
            }
        }
    }

    printf("Training finished at epoch %d\n", epoch);
}

void run_scoring_engine(const Model model)
{
    double *input =
        malloc((model->dimension - 1) *
               sizeof(double));

    for (int i = 0; i < model->dimension - 1; i++) {
        printf("Enter feature %d: ", i + 1);
        fflush(stdout);
        scanf("%lf", &input[i]);
    }

    printf("Prediction = %d\n",
           predict(model,
                   input,
                   model->dimension - 1));

    free(input);
}
