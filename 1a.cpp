#include<iostream> 
using namespace std; 
int factorial(int n) 
{ 
if(n<=1) 
return 1; 
else  
return n*factorial(n-1); 
} 
int main() 
{ 
int num; 
cout<<"enter positive integer:"; 
cin>>num; 
if(num<0) 
cout<<"not defined"; 
else 
cout<<"factorial of "<<num<<"\n"<<factorial(num)<<endl; 
return 0; 
} 
