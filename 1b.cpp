#include<iostream> 
using namespace std; 
void call_by_value(int x) 
{ 
x=x+10; 

cout<<"inside call by value:"<<x<<endl; 
} 
void call_by_reference(int &x) 
{ 
x=x+10; 
cout<<"inside call by reference:"<<x<<endl; 
} 
int main() 
{ int x; 
cout<<"enter number:"; 
cin>>x; 
cout<<"Before call by value:"<<x<<endl; 
call_by_value(x); 
cout<<"After call by value:"<<x<<endl; 
cout<<"Before call by reference:"<<x<<endl; 
call_by_reference(x); 
cout<<"After call by reference:"<<x<<endl; 
return 0; 
}
