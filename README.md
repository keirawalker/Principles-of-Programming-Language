--- Overview of Assignments in POPL ---

**Assignment 1 – Lexical Analysis & System-Level Text Processing (Linux Kernel Subtree)**
Developed and extended a lexical analyzer using Lex/Flex and C to perform token-level analysis of source code within an assigned Linux kernel subsystem. The project involved working directly within a Linux environment using Bash, command-line utilities, and pipeline-based workflows to explore, process, and analyze large-scale codebases.

Key objectives included refining regular expression–based tokenization rules, implementing scanner actions in C for accurate classification of lexemes (e.g., identifiers, keywords, literals), and understanding the full lexical analysis phase of compiler design. The scanner was compiled and executed via a Makefile-driven build system and validated against real C source files from the kernel tree.

All development was performed in a Unix/Linux environment with emphasis on system navigation, file manipulation, and reproducible command-line execution. The final deliverables were version-controlled and submitted through a repository-based workflow in accordance with assignment constraints.

** Assignment 2 – C Declarations, Parsing, and Language Semantics Analysis **
Implemented a C-based parser (cdecl.c) to translate complex C declarations into natural English descriptions, focusing on foundational concepts in language design, including syntax, scoping, binding, data types, and control flow representation.

The project involved reimplementing a canonical declaration-parsing algorithm (ECP p. 88) and extending it through iterative development using multiple Git commits per function to ensure traceable, incremental implementation. The tool was compiled with gcc and used to systematically evaluate and interpret a set of C declarations, including identifying and handling invalid or ill-formed declarations.

In addition to automated translation, manual analysis was performed using a structured procedure to compare program output with independent interpretations, and to reconcile differences through formal explanation. The assignment emphasized correctness, language semantics understanding, and disciplined software development practices within a Linux/Bash environment using version control.

**Assignment 3 – Executable Structure, Memory Layout, and Stack Behavior Analysis**
Explored low-level program behavior in compiled C binaries, focusing on memory segmentation (text, data, bss, heap, stack), executable structure, and runtime stack dynamics.

The assignment involved building multiple C programs and analyzing their compiled executables using tools such as gcc, size, and ls to observe how different code and variable declarations affect memory allocation across segments. Variations in compilation settings (e.g., debugging vs. optimization) were used to examine their impact on binary size and structure.

A key component of the project was performing stack inspection and manipulation experiments (“stack hacking”), where programs were designed to observe and track stack frame addresses, heap allocation, and instruction locations at runtime. Recursive and iterative calls were used to demonstrate how stack growth behaves dynamically during execution.

Additionally, manual tracing of function calls and stack frames was performed to understand control flow, function invocation order, and parameter passing in recursive contexts.

Overall, the assignment provided hands-on experience with systems-level programming concepts, executable memory layout, and runtime stack analysis in a Linux environment using command-line tooling and C development workflows.

**Assignment 4 – Abstract Data Types, Opaque Pointers, and Perceptron-based Machine Learning Implementation**

Designed and implemented an abstract data type (ADT) in C using opaque pointers to encapsulate and modularize a perceptron-based learning system. The project refactored an existing codebase to remove fixed-size assumptions and support arbitrary dataset dimensions, enabling dynamic handling of input feature spaces and labels from external .dat files.

Key development tasks included redesigning the data pipeline to read and partition datasets into training and testing sets (80/20 split), restructuring model initialization to infer dimensionality directly from input data, and eliminating global/static dependencies in favor of encapsulated ADT operations. The perceptron model was extended to support stochastic gradient descent-based training and evaluation through a clean, interface-driven design.

The system was further refactored to separate concerns between data management and model logic, reinforcing principles of encapsulation, modularity, and interface abstraction. The final implementation was compiled and executed in a Linux environment using standard C toolchains, producing predictions on sample inputs for evaluation of model behavior.
