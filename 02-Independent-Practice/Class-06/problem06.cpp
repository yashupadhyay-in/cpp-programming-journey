/*
    Problem 6 : Write a program to check whether a student has passed or failed in an exam. 
    A student is considered to have passed if he/she has scored at least 33 marks in each subject. 
    The program should take the marks of three subjects as input and output whether the student has passed or failed.
*/

#include<iostream>
using namespace std;
int main() {
    int maths, physics, computer;

    cout<<"Exam Pass & Distinction Checker"<<endl;
    cout<<"enter the marks of maths : " <<endl;  
    cin>>maths;
    cout<<"enter the marks of physics : " <<endl;
    cin>>physics;
    cout<<"enter the marks of computer : " <<endl;
    cin>>computer;

    cout<<"total marks : "<<maths+physics+computer<<endl;
    int a = maths+physics+computer;
    cout<<"average marks : "<<a/3<<endl;
    
    cout<<"remainder of three : "<<a%3<<endl;

    cout<<"1 is true and 0 is false"<<endl;
    
    bool ispassed = (maths >= 33) && (physics >= 33) && (computer >= 33);
    cout<<"is student is passed : "<< ispassed<<endl;

    bool hasTopper = (maths >= 90) || (physics >= 90) || (computer >= 90);
    cout<<"is student top in subjects: "<<hasTopper<<endl;

    bool isFailed = !ispassed;
    cout<<"is student is failed : "<<isFailed<<endl;

     
}