
#include <iostream>
using namespace std;

void divideNumbers() 
{
    int a, b;

    cout << "\nEnter two numbers: ";
    cin >> a >> b;

    try 
    {
        if (b == 0) 
        {
            throw "Division by zero is not allowed!";
        }

        cout << "Result = " << (float)a / b << endl;
    }
    catch (const char* msg) 
    {
        cout << "Exception: " << msg << endl;
    }
}

void bankWithdrawal() {
    float balance = 5000, amount;

    cout << "\nAvailable Balance: Rs. " << balance << endl;
    cout << "Enter withdrawal amount: ";
    cin >> amount;

    try 
    {
        if (amount <= 0) 
        {
            throw 1;
        }
        else if (amount > balance) 
        {
            throw 2;
        }

        balance -= amount;
        cout << "Withdrawal Successful!" << endl;
        cout << "Remaining Balance: Rs. " << balance << endl;
    }
    catch (int error) 
    {
        if (error == 1) 
        {
            cout << "Exception: Invalid withdrawal amount!" << endl;
        }
        else if (error == 2) 
        {
            cout << "Exception: Insufficient bank balance!" << endl;
        }
    }
}

void multipleExceptions() 
{
    int choice;

    cout << "\n1. Integer Exception";
    cout << "\n2. Character Exception";
    cout << "\n3. Float Exception";
    cout << "\nEnter your choice: ";
    cin >> choice;

    try 
    {
        if (choice == 1) 
        {
            throw 100;
        }
        else if (choice == 2) 
        {
            throw 'A';
        }
        else if (choice == 3) 
        {
            throw 10.5f;
        }
        else 
        {
            throw "Invalid choice!";
        }
    }
    catch (int x) 
    {
        cout << "Integer Exception Caught: " << x << endl;
    }
    catch (char x) 
    {
        cout << "Character Exception Caught: " << x << endl;
    }
    catch (float x) 
    {
        cout << "Float Exception Caught: " << x << endl;
    }
    catch (const char* msg) 
    {
        cout << "String Exception Caught: " << msg << endl;
    }
}

int main() 
{
    cout << "===== EXCEPTION HANDLING =====" << endl;
    cout << "\n--- Divide by Zero ---" << endl;
    divideNumbers();
    cout << "\n--- Bank Withdrawal ---" << endl;
    bankWithdrawal();
    cout << "\n--- Multiple Exceptions ---" << endl;
    multipleExceptions();

    return 0;
}
