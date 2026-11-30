#include<iostream>
int main() {
   int a = 10, b = 20;
   int num = ++a-b;
   int val = a++-b;
   
   std::cout << "Num = " << num << std::endl;
   std::cout << "Val = " << val << std::endl;
   return 0;
}
