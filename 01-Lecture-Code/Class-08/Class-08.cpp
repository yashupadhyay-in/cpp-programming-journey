#include<iostream>
 #include<iomanip>
 // iomanip is a header file that is used to manipulate the input and output of the program. It is used to format the output.
 using namespace std ;

 int main (){ 
    //Constant is a variable whose value cannot be changed once it is assigned. 
    //In C++, we can declare a constant variable using the const keyword. 

    const int a = 3 ;
    cout<<"the value of a :"<<a<<endl;
    // a =45.6;  // This will cause a compilation error because a is constant
    

   int b = 3, c = 78 , d = 1234 ;
   cout<<"the value of b is without setw:"<<b<<endl;
   cout<<"the value of c is without setw:"<<c<<endl; 
   cout<<"the value of d is without setw:"<<d<<endl;
   //setw is a manipulator that is used to set the width of the output field. It is used to format the output.
   cout<<"the value of b is:"<<setw(8)<<b<<endl;
   cout<<"the value of c is:"<<setw(16)<<c<<endl;
   cout<<"the value of d is:"<<setw(24)<<d<<endl;
 
 //operator precedence is the order in which the operators are evaluated in an expression.
 int e = 4, f = 5;
 int g = ((((e*5)+f)-45)+72) ; //for example bodmas rule = in bodmas rule first bracket then multiplication then addition then subtraction then addition   
 cout<<g;
    
 return 0 ;
}   