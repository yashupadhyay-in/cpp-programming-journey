#include<iostream>
using namespace std;
int glo= 13;
void sum(){
    int a;
    cout<<"the value of glo is:"<<glo<<endl;
}

int main(){

    int a = 18, b = 18;
    float c = 2.1;
    double pi = 3.14;
    bool is_true = true;
    int glo = 12;

    cout<<"Variable Scope & Data Types in C++"<<endl;
    cout<<"the sum of a and b is : "<<a+b<<endl;
    cout<<"the value of pi is :"<<pi<<endl;
    cout<<"the value of c is :"<<c<<endl<<is_true<<endl;
    sum();
    //here sum() is a function that is defined outside the main function and it is called inside the main function.
    //here sum() function is used to print the value of global variable glo which is defined outside the main function.
    cout<<"the value of glo is:"<<glo<<endl;
    //here glo is a local variable that is defined inside the main function and it has a value of 12.
    cout<<"the value of glo is:"<<::glo<<endl;
    //here ::glo is a global variable that is defined outside the main function and it has a value of 13.
    //:: is a scope resolution operator that is used to access the global variable glo from inside the main function.
    return 0;
 


}    