#include<iostream>
using namespace std ;

int main() {
    int a=7,b=2;    

    cout <<"operator in c++:"<<endl;
    cout <<"follwing are the types of operator"<<endl;
    // arithmetic operator
    cout <<"follwing are the types of arithmetic operator"<<endl;

    cout <<" the value of a + b is : "<<a+b<<endl;
    cout <<" the value of a - b is : "<<a-b<<endl;
    cout <<" the value of a * b is : "<<a*b<<endl;
    cout <<" the value of a / b is : "<<a/b<<endl;
    cout <<" the value of a % b is : "<<a%b<<endl;  // % modulus z
    cout <<" the value of a++ is :   "<<a++<<endl;  // post increment
    cout <<" the value of a-- is :   "<<a--<<endl;  //post decrement
    cout <<" the value of ++a is :   "<<++a<<endl;  //pre increment
    cout <<" the value of --a is :   "<<--a<<endl;  //pre decrement
    cout<<endl;

    //assignment operator are used to assign value to variable
    //  int a = 3, b = 9;
    //  char d = 'd';


    //Comparison operator = use for comparison
    cout <<"follwing are the types of comparison operator"<<endl;
   
    cout<<"the value of a==b is "<<(a==b)<<endl;
    cout<<"the value of a!=b is "<<(a!=b)<<endl;
    cout<<"the value of a>b is "<<(a>b)<<endl;
    cout<<"the value of a<b is "<<(a<b)<<endl;
    cout<<"the value of a>=b is "<<(a>=b)<<endl;
    cout<<"the value of a<=b is "<<(a<=b)<<endl;
    cout<<endl;
    
    //logical operator  logical operator is  a operator that is used to combine conditional statements

    cout<<"the value of logical and operator ((a>=b) && (a>b)) is "<<(a>=b && a>b)<<endl;  // logical and 
    cout<<"the value of logical or operator ((a==b || a<b)) is "<<((a==b || a<b))<<endl;  // logical or 
    cout<<"the value of logical not operator (!(a==b)) is "<<(!(a==b))<<endl;            // logical not

}
  