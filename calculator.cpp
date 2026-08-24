#include <iostream>
#include <cmath>
using namespace std;

int main() {

    char op;
    double x, y;
    double z = 0;

    cout << "This is Yomna's Calculator" << endl;

    cout << "Enter your first number" << endl;
    cin >> x;
    cout << "Enter operation from (*, /, +, -)" << endl;
    cin >> op;
    cout << "Enter your second number" << endl;
    cin >> y;

    switch (op) {
    case '*':
        z = x * y;
        break;

    case '/':
        if (y == 0) {
            cout << "can't be divided by 0"; return 1;
        }
        else {
            z = x / y;
        }
        break;

    case '+':
        z = x + y;
        break;

    case '-':
        z = x - y;
        break;

    default:
        cout << "Invalid operation";
        return 1;
    }

    cout << "Your answer is:" << z << endl;

        return 0;
}