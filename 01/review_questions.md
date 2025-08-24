1. The Structure of a C Program

    - So every C program has the following components:
        - Preprocessor directives
            - These are executed before your program starts running.
        - A main method
            - This is your program's entry point. It's where it begins execution.
        - Any number of functions and variables
            - You can create any number of functions and variables to compute.

2. A declaration of a function is a statement that expresses the parameters and return type of the function, whereas the definition of the function is the body of code that is executed when the function is invoked.

3. TODO: 

4. Identifiers are words, consisting of legal characters, that you use to label variables, functions, and other constructs in your program that you define yourself. Keywords are words that are reserved by the language that a user cannot use as identifiers.

5. Variables are named containers for data. The data inside a variable may change over time. Constants are also containers for data, except they do not typically allow the data they contain to change. The three types of variables in C are:
    - TODO:

6. The data type of a variable signifies what kind of data it contains.

7. The basic data types that the C language supports are:
    - Numerical data types (that can either be signed or unsigned):
        - integer types
        - floating point types
        - characters
    - Derived data types (these are created from more basic data types)
        - pointers
        - enums
        - arrays
        - structs
        - void
        - typedefs

8. We include `<stdio.h>` in our programs to be able to read from and write to the console.

9. Header files are files that expose the ABI of another file that contains the actual implementations of the code. They are important because they are used to define linkages between files and to control exposure of code.

10. The printf and scanf functions are used to print to console and read from console. printf also uses format specifiers to properly print different data types.

11. The operators available in the C language include:
    +, -, *, /, =, &, ==, >, <, <=, >=, ++, --, (? :), &&, ||, |, ^, &,

12. ??

13. Typecasting is when you explicitly declare that a generic object or an object on a broader type, is actually an object of a more specific type. Whereas type conversion is when you are change an object of one type into an object of another type entirely.

14. Decision control statements are statements that are used to conditionally execute a block of code. They allow the program to evaluate conditions before determining whether or not some code should run.

15. C offers the following iterative statements:
    - for, while, do-while

16. A switch statement is better when we want to execute code based on the value of a variable that has limited possibilities for what that value might be.

17. Functions are reusable blocks of code. They are needed to reduce repetition.

18. A declaration of a function is a statement that expresses the parameters and return type of the function, whereas the definition of the function is the body of code that is executed when the function is invoked.

19. The function declaration is placed prior to the function definition for readiblity.

20. Making function calls is the process of executing the function's definition while honoring the contract of the function's declaration.

21. Call by value is when you copy a variable's value into the function. In memory, the argument that you pass, and the parameter that the function uses within its body are different objects that are stored in separate areas in memory. Call by reference is when you pass the pointer to your variable as the argument the function.

22. Pointers are the addresses in memory where your variables are stored.

23. A null pointer refers to a pointer variable that does not actually point to anything, whereas a void pointer is a generic pointer variable that can point to an object of any type.

24. Generic pointer variables are different from other pointer variables because they can contain an actual value of any type.

25. Pointers to pointers are essentially pointers whose value is also a pointer to another value. They can be chained by adding an asterisk at every level.

