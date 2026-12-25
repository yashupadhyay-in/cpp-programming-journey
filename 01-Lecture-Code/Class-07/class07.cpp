#include<iostream>
using namespace std;

int c=45;

int main() {
  
   int a, b, c;
    cout<<"enter the value of a "<<endl;
    cin>>a;
    cout<<"enter the value of b "<<endl;
    cin>>b;
    c=a+b;
    cout<<"the sum of a and b is "<<c<<endl;
    cout<<"the global c is : "<<::c<<endl;  // :: is called scope resolution operator and it is used to access global variable
     
   //float and double literals in c++    
   //for float we use f or F and for long double we use l or L we also simply use 34.4 but it is considered as double by default
    float d = 34.4f ; 
    long double e = 34.4 ;
 
    cout<<"the size of 34.4  is "<<sizeof(34.4)<<endl;
    cout<<"the size of 34.4f is "<<sizeof(34.4f)<<endl;
    cout<<"the size of 34.4F is "<<sizeof(34.4F)<<endl;
    cout<<"the size of 34.4l is "<<sizeof(34.4l)<<endl;
    cout<<"the size of 34.4L is "<<sizeof(34.4L)<<endl;
    cout<<"the value of d is : "<<d<<endl;
    cout<<"the value of e is : "<<e<<endl;
     
   // reference variable in c++
   // reference variable is an alias for another variable it is created using & operator
   //alias means another name for the same variable
   float x = 455 ;
   float & y =x ; 

   cout<<"the value of x is "<<x<<endl;
   cout<<"the value of y is "<<y<<endl;

cout<<"typecasting in c++"<<endl;
//typecasting is a way to convert one data type to another data type
//it will not change the value of the variable but it will change the data type of the variable

int f = 1 ;
float g = 45.6 ;
 
cout<<"the value of f is : "<<int(f)<<endl;
cout<<"the value of g is : "<<int(g)<<endl;
cout<<"the sum of f and g is : "<< f + (int)g<<endl;
//here we are typecasting g to int so that we can add it to f which is of int type
cout<<"the value of g is : "<<int(g)<<endl;     

   

return 0 ;
  
}