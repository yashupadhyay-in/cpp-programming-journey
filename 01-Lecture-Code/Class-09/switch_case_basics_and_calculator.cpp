#include <iostream>
using namespace std;

int main(){
  int num1,num2;
  char op;
  cout<<"enter the  value  of num1:"<<endl;
  cin>>num1;
  cout<<"enter the  value  of num2:"<<endl;
  cin>>num2;
  cout<<"enter the operation"<<endl;
  cin>>op;
  
    switch(op){

    case '+':
    cout<<"Addtion of num1 and num2 : "<<num1+num2; 
    break;

    case '-':
    cout<<"Subtraction of num1 and num2 : "<<num1-num2; 
    break;
    
    case '*':
    cout<<"Multiplication of num1 and num2 : "<<num1*num2; 
    break;
    
    case '/':

    if(num2==0){
    cout<<"Cannot divide by zero"<<endl; 
    }

    else{
    cout<<"divide of num1 and num2 : "<<num1/num2; 
    }

   break;

    default :
    cout<<"invalid oprator:"<<endl;
    }
    

 return 0;
}
