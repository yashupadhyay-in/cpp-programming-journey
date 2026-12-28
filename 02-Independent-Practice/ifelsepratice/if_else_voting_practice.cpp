#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "Enter your age: ";
    cin >> age;

    if (age < 18 && age >= 1) {
        cout << "You are not eligible to vote yet:" << endl;
    }
    else if (age == 18) {
        cout << "Congratulations You are eligible to vote for the first time :" << endl;
    }
    else if (age > 18 && age <= 100) {
        cout << "You are eligible to vote. Go ahead and cast your vote:" << endl;
    }
    else {
        cout << "Invalid age or rare chance." << endl;
    }

    return 0;
}
