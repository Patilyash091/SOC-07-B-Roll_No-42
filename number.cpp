#include<iostream>
using namespace std;

class Number {
  private:
    int num;
  public:
     Number() {
       num = 10;
    }
   void display() {
     cout << "num = 10 : " << num << endl; 
    } 
   };
   int main() {
     Number n;
     n.display();
     return 0;
   }
