
#include <iostream>
#include <cmath>
#include <limits>

using namespace std;

// Function declarations
void displayMenu();
void addition();
void subtraction();
void multiplication();
void division();
void squareRoot();
void exponent();
void displayWelcome();
void displayGoodbye();
void pauseProgram();
double getNumber();
int getChoice();
void clearInput();

// Gets a number from the user
double getNumber()
{
    double number;

    while (true)
    {
        cout << "Enter a number: ";

        if (cin >> number)
        {
            return number;
        }
        else
        {
            cout << "Invalid input. Please enter a number.\n";
            clearInput();
        }
    }
}

// Clears invalid input
void clearInput()
{
    cin.clear();

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Gets the user's menu choice
int getChoice()
{
    int choice;

    while (true)
    {
        if (cin >> choice)
        {
            return choice;
        }
        else
        {
            cout << "Please enter a valid menu number: ";
            clearInput();
        }
    }
}

// Displays the welcome message
void displayWelcome()
{
    cout << "\n";
    cout << "====================================\n";
    cout << "                                    \n";
    cout << "        BASIC C++ CALCULATOR        \n";
    cout << "                                    \n";
    cout << "====================================\n";

    cout << "Welcome to the calculator!\n";
    cout << "You can use this program to perform\n";
    cout << "basic mathematical calculations.\n";
}

// Displays the calculator menu
void displayMenu()
{
    cout << "\n";
    cout << "====================================\n";
    cout << "             MAIN MENU              \n";
    cout << "====================================\n";

    cout << "1. Addition (+)\n";
    cout << "2. Subtraction (-)\n";
    cout << "3. Multiplication (*)\n";
    cout << "4. Division (/)\n";
    cout << "5. Square Root\n";
    cout << "6. Exponents (Power)\n";
    cout << "7. Exit\n";

    cout << "====================================\n";
    cout << "Enter your choice: ";
}

// Addition function
void addition()
{
    cout << "\n========== ADDITION ==========\n";

    double num1;
    double num2;
    double result;

    cout << "Enter the first number:\n";
    num1 = getNumber();

    cout << "Enter the second number:\n";
    num2 = getNumber();

    result = num1 + num2;

    cout << "\nCalculation:\n";
    cout << num1 << " + " << num2 << " = " << result << endl;

    cout << "\nAddition completed successfully!\n";
}

// Subtraction function
void subtraction()
{
    cout << "\n========== SUBTRACTION ==========\n";

    double num1;
    double num2;
    double result;

    cout << "Enter the first number:\n";
    num1 = getNumber();

    cout << "Enter the second number:\n";
    num2 = getNumber();

    result = num1 - num2;

    cout << "\nCalculation:\n";
    cout << num1 << " - " << num2 << " = " << result << endl;

    cout << "\nSubtraction completed successfully!\n";
}

// Multiplication function
void multiplication()
{
    cout << "\n========== MULTIPLICATION ==========\n";

    double num1;
    double num2;
    double result;

    cout << "Enter the first number:\n";
    num1 = getNumber();

    cout << "Enter the second number:\n";
    num2 = getNumber();

    result = num1 * num2;

    cout << "\nCalculation:\n";
    cout << num1 << " * " << num2 << " = " << result << endl;

    cout << "\nMultiplication completed successfully!\n";
}

// Division function
void division()
{
    cout << "\n========== DIVISION ==========\n";

    double num1;
    double num2;
    double result;

    cout << "Enter the first number:\n";
    num1 = getNumber();

    cout << "Enter the second number:\n";
    num2 = getNumber();

    if (num2 == 0)
    {
        cout << "\nERROR: Cannot divide by zero!\n";
        cout << "Please try another calculation.\n";

        return;
    }

    result = num1 / num2;

    cout << "\nCalculation:\n";
    cout << num1 << " / " << num2 << " = " << result << endl;

    cout << "\nDivision completed successfully!\n";
}

// Square root function
void squareRoot()
{
    cout << "\n========== SQUARE ROOT ==========\n";

    double number;
    double result;

    cout << "Enter the number:\n";
    number = getNumber();

    if (number < 0)
    {
        cout << "\nERROR: Negative numbers do not have\n";
        cout << "real square roots.\n";

        return;
    }

    result = sqrt(number);

    cout << "\nCalculation:\n";
    cout << "Square root of " << number;
    cout << " = " << result << endl;

    cout << "\nSquare root completed successfully!\n";
}

// Exponent function
void exponent()
{
    cout << "\n========== EXPONENTS ==========\n";

    double base;
    double power;
    double result;

    cout << "Enter the base number:\n";
    base = getNumber();

    cout << "Enter the exponent:\n";
    power = getNumber();

    if (base == 0 && power < 0)
    {
        cout << "\nERROR: Zero cannot have a negative exponent.\n";
        return;
    }

    if (base < 0 && floor(power) != power)
    {
        cout << "\nERROR: This calculation does not have\n";
        cout << "a real-number result.\n";
        return;
    }

    result = pow(base, power);

    cout << "\nCalculation:\n";
    cout << base << " raised to the power of ";
    cout << power << " = " << result << endl;

    cout << "\nExponent calculation completed!\n";
}

// Pauses before returning to the menu
void pauseProgram()
{
    cout << "\n";
    cout << "Press Enter to return to the menu...";

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
}

// Displays the goodbye message
void displayGoodbye()
{

    cout << "Thank you for running my program!\n";
}

// Main function
int main()
{
    int choice;

    bool running = true;

    displayWelcome();

    // Main calculator loop
    while (running)
    {
        displayMenu();

        choice = getChoice();

        // Selects the operation
        switch (choice)
        {
        case 1:
            addition();
            break;

        case 2:
            subtraction();
            break;

        case 3:
            multiplication();
            break;

        case 4:
            division();
            break;

        case 5:
            squareRoot();
            break;

        case 6:
            exponent();
            break;

        case 7:
            running = false;
            break;

        default:
            cout << "\nInvalid choice!\n";
            cout << "Please select a number from 1 to 7.\n";
            break;
        }

        // Returns to the menu after calculations
        if (running)
        {
            pauseProgram();
        }
    }

    // Ends the program
    displayGoodbye();

    return 0;
}
