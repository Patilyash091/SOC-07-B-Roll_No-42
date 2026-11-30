#include<iostream>
using namespace std;

class Student {
  private:
    int age;
    string name;
  public:
       Student(int a, string n) {
       age = a;
       name = n;
    }
   void display() {
     cout << "Age : " << age << endl; 
     cout << "name : " << name << endl;    
    } 
   };
   int main() {
     Student n(19) ;
     n.display();
     return 0;
   }
