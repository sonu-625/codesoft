#include <iostream>
using namespace std;

int main()
{
    double num1, num2;
    char op;

    cout << "==============================" << endl;
    cout << "      SIMPLE CALCULATOR       " << endl;
    cout << "==============================" << endl;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    cout << "\nChoose an operation (+, -, *, /): ";
    cin >> op;

    switch(op)
    {
        case '+':
            cout << "\nResult = " << num1 + num2;
            break;

        case '-':
            cout << "\nResult = " << num1 - num2;
            break;

        case '*':
            cout << "\nResult = " << num1 * num2;
            break;

        case '/':
            if(num2 != 0)
                cout << "\nResult = " << num1 / num2;
            else
                cout << "\nError! Division by zero is not allowed.";
            break;

        default:
            cout << "\nInvalid operator!";
    }

    cout << endl;
    return 0;
}