#include <iostream>
#include <vector>
#include <string>
#include "Shayan-calc.h"


using namespace std;

vector<int> input_number_list() {
    int count;
    cout<<"welcome to the coolest calculator ever!\nHow many numbers do you want to enter? ";
    cin >> count;

    vector<int>numbers;

    for (int i = 0; i< count; i++) {
        int value;
        cout <<"Enter number " << i + 1 << ": ";
        cin >> value;
        numbers.push_back(value);
    }

    return numbers;
}


//I'll use void function since there would be just showing the list 
void show_menu() {
    cout << "\n===== Shayan's supper Cool calculator  =====\n";
    cout << "1. Factorial Calculator \n";
    cout << "2. Show Combination Table (21 rows)\n";
    cout << "3. GCD of two numbers\n";
    cout << "4. LCM of two numbers \n";
    cout << "5. Show Multiplication Table \n";
    cout << "6. GCD of a list of numbers\n";
    cout << "7. LCM of two numbers using recursion\n";
    cout << "8. Convert decimal to binary\n";
    cout << "9. Convert binary to decimal\n";
    cout << "10. Mean / Median / Mode of a list  \n";
    cout << "11. Fibonacci Calculator (recursion)\n";
    cout << "0. Exit\n";
    cout << "Choose an option: ";
}


//using do{} since the user might use the calc over and over again(frank sinatra reference)
//Basically just recalling all the functions in math_helper
int main() {
    int choice;

    do {
        show_menu();
        cin >> choice;

        if (choice == 1) {
            int n;
            cout <<"Enter a number: ";
            cin >> n;

            long long result = factorial(n);

            if (result == -1) {
                cout <<"Factorial is not defined for negative numbers.\n";
            } else {
                cout << n<< "! = "<<result << endl;
            }
        }


        else if (choice == 2) {
            vector<vector<long long>> table = build_combination_table();
            print_combination_table(table);
        }


        else if (choice == 3) {
            int x, y;
            cout << "Enter first number: ";
            cin >> x;
            cout << "Enter second number:";
            cin >> y;

            cout << "GCD ="<< gcd_two(x , y) << endl;
        }



        else if (choice == 4) {
            int x, y;
            cout << "Enter first number: ";
            cin >> x;
            cout << "Enter second number: ";
            cin >> y;

            cout << "LCM = " << lcm_two(x, y) << endl;
        } 


        else if (choice == 5) {
            vector<vector<int>> table =build_multiplication_table();
            print_multiplication_table(table);
        }


        else if (choice == 6) {
            vector<int> numbers = input_number_list();
            cout << "GCD of list= "<< gcd_vector(numbers) << endl;
        }


        else if (choice == 7) {
            int x, y;
            cout << "Enter first number: ";
            cin >> x;
            cout <<"Enter second number: ";
            cin >> y;

            cout << "Recursive LCM =" <<  lcm_recursive(x , y) << endl;
        }


        else if (choice == 8) {
            int number;
            cout << "Enter a whole number: ";
            cin >> number;

            cout << "Binary = " << decimal_to_binary(number) << endl;
        }


        else if (choice == 9) {
            string binary;
            cout << "Enter a binary number: ";
            cin >> binary;

            cout << "Decimal = " << binary_to_decimal(binary) << endl;
        }


        else if (choice == 10) {
            vector<int> numbers = input_number_list();

            cout << "Mean =" <<  calculate_mean(numbers) <<endl;
            cout << "Median = " << calculate_median(numbers) <<endl;

            vector<int> modes = calculate_modes(numbers);
            cout << "Mode(s) = ";
            print_vector(modes);
        }


else if (choice == 11) {
            int n;
            cout << "Enter the term number: ";
            cin >> n;

            long long result = fibonacci(n);

            if (result ==  -1) {
                cout << "Please enter a non-negative number.\n";
            } else {
                cout << "Fibonacci(" << n << ") = " << result << endl;
            }
        }
        else if (choice == 0) {
            cout << "Goodbye Bro!\n";
        }
        else {
            cout << "Invalid choice._. Try again bro.\n";
        }

    } while (choice != 0);

    return 0;
}