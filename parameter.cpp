// addition of 2 numbers using function
#include<iostream>
using namespace std;

//declaration
int addition(int a, int b); //declaration or prototype
int main()  {
 int sum = addition(10,20); //calling
 cout << " addition = " << sum << endl;
 return 0;
 }
 
int addition(int a, int b) {
return a+b;
}

