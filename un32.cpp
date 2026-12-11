#include<iostream>
using namespace std;

class person {
    protected:
       string name;

    public:
       void getname() {
          cout << "enter name : ";
          cin >> name;
       }
};
class student : public person {
    public:
      void display() {
        cout << "student name : " << name << endl;

      }
};
int main() {
student s;
s.getname();
s.display();
return 0;
}