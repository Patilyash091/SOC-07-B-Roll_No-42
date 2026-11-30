#include<iostream>
using namespace std;

//declaration
int addition(int a, int b, int c); //declaration or prototype
int main()  {
 int sum = addition(10,20,30); //calling
 cout << " addition = " << sum << endl;
 return 0;
 }
 
int addition(int a, int b, int c) {
return a+b+c;
}
