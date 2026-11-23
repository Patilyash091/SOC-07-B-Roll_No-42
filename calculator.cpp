#include<iostream>
using namespace std;

class calculator {
    public:
        double add ( double a ,double b) {
            return a+b;

        }

        double subtract ( double a, double b ) {
            return a-b;

        }
};

int main () {
    calculator calc;
    double num1 , num2;

    cout << "Enter first number : ";
    cin >> num1;
    cout << "Enter second number : ";
    cin >> num2;

    cout << "Addition : " << calc.add (num1,num2) << endl;
    cout << "Subtraction : " << calc.subtract (num1,num2) << endl;
    return 0;
}