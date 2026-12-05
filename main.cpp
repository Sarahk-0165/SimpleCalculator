
#include <iostream>
using namespace std;

// Addition function
double add(double a, double b)
{
    return a + b;
}

// Subtraction function
double subtract(double a, double b)
{
    return a - b;
}

// Multiplication function
double multiply(double a, double b)
{
    return a * b;
}

// Division function
double divide(double a, double b)
{
    return a / b;
}

int main()
{
    cout << "Name: Sara Said" << endl;
cout << "Registration Number: 16301" << endl;
cout << "Project Name: Simple Calculator" << endl;

cout << "\n============================\n" << endl;


    double num1, num2;
    int choice;

    cout << "===== SIMPLE CALCULATOR =====" << endl;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    cout << "\nSelect Operation:" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
            cout << "Result: " << add(num1, num2);
            break;

        case 2:
            cout << "Result: " << subtract(num1, num2);
            break;

        case 3:
            cout << "Result: " << multiply(num1, num2);
            break;

        case 4:
            if (num2 == 0)
                cout << "Error: Cannot divide by zero!";
            else
                cout << "Result: " << divide(num1, num2);
            break;

        default:
            cout << "Invalid choice!";
    }
  
    return 0;
}