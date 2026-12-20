#include<iostream>
// #include<iostream> is a preprocessor directive that tells the compiler to include the standard input-output stream library in the program.
// iostream is a header file that contains definitions for input and output stream objects, such as cin and cout, which are used for reading from the standard input and writing to the standard output, respectively.
using namespace std;
//using namespace std; is a directive that allows the program to use all the names in the standard namespace without needing to prefix them with std::.
// std :: is use for accessing the standard library functions and objects in C++. 
//By using "using namespace std;", we can avoid prefixing standard library names with "std::" every time we use them in our code.

int main(){
      // main() is the entry point of a C++ program. It is a special function where the execution of the program begins.
      //here int means that the main function returns an integer value to the operating system upon completion.
      cout<<"Hello World\n";
      cout<<"today i learned about c++ programming and its basic structure\n";
return 0;
// the return 0; statement indicates that the program has executed successfully and is returning control to the operating system. 
//It is a convention in C++ to return 0 from the main function to indicate successful execution.
// here 0 is an integer value that represents the exit status of the program. A return value of 0 typically indicates 
//that the program has completed without errors, while a non-zero value indicates that an error occurred during execution.
}