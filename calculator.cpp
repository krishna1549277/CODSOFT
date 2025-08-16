#include <iostream>
using namespace std;

int main()
{
    int choice;
    float num1, num2, result;

    cout << " Simple Calculator ! \n";
    cout << " 1.Addition ! \n";
    cout << " 2.Subtraction ! \n";
    cout << " 3.Multiplication ! \n";
    cout << " 4.Division ! \n";

    cout << " Enter Your Choice =  ";
    cin >> choice;

    cout << "Enter first number : ";
    cin >> num1;
    cout << "Enter second number : ";
    cin >> num2;

    if (choice == 1)
    {
        result = num1 + num2;
        cout << "The addition answer of " << num1 << " and " << num2 << " is " << result << endl;
    }
    else if (choice == 2)
    {
        result = num1 - num2;
        cout << "The subtraction answer of " << num1 << " and " << num2 << " is " << result << endl;
    }
    else if (choice == 3)
    {
        result = num1 * num2;
        cout << "The multiplication answer of " << num1 << " and " << num2 << " is " << result << endl;
    }
    else if (choice == 4)
    {
        if (num2 == 0)
        {
            cout << " Divison not possible ! " ;
        }
        else
        {
            result = num1 / num2;
            cout << "The division answer of " << num1 << " and " << num2 << " is " << result << endl;
        }
    }
}