#include<iostream>
using namespace std;

class animal {
    protected:
      int dog;

    public:
      void sound() {
        cout << "animal make a sound ";
    }
};
class dog : public animal {
    void bark() {
        cout << "the dog barks << woof! woof!" < endl;

    }
};
int main() {
    dog d;
    d.sound();
    d.bark();
    return 0;
}