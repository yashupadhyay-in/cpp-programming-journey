#include <iostream>
using namespace std;

int main() {
    // 1. Sequence Structure: it is the default structure of a program where statements are executed one after another in the order they are written.
    int age;
    cout << "Enter your age: ";
    cin >> age;

    // 2. Selection Structure: it allows the program to make decisions based on certain conditions. The most common selection structures are if, else if, and else statements.
    //syntax of if else ladder in c++ 
    
    if (age < 18) {
        cout << "You are not eligible to vote." << endl;
    }
    else if (age == 18) {
        cout << "Congratulations! You are eligible to vote for the first time." << endl;
    }
    else {
        cout << "You are eligible to vote." << endl;
    } 
   
    return 0;
}
