#ifndef MATH_HELPER_H
#define MATH_HELPER_H
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>


//These are the functions that we need for the calc
using namespace std;


//Factorial using recursion
long long factorial (int n) 
{
    if (n< 0) {
        return -1;
    }
    if (n==0 || n==1) {
        return 1;
    }
    return n * factorial(n - 1);
}

//Pascal triagnle (I really didn't like this in grade 11 functions to be honest-_-)


vector<vector<long long>> build_combination_table(int rows = 21) {

    vector<vector<long long>> table(rows);

    for (int i = 0; i< rows; i++) {

        table[i].resize( i+ 1);


        for (int j = 0; j <= i; j++) {

            if (j == 0 || j ==i) {

                table[i][j]=1;

            } else {

                table[i][j] =table[i - 1][j - 1]+table[i - 1][j];

            }
        }
    }

    return table;
}

void print_combination_table(const vector<vector<long long>>& table) 
{
    cout << "\n Combination Table: \n";

    for (int i = 0; i <(int)table.size(); i++) {

        for (int j = 0; j < (int)table[i].size(); j++) {

                cout << table[i][j] << " \t";

        }



        cout << endl;
    }
}

// Great Common Denaminator for numbers function
int gcd_two( int x, int y) {
    x =  abs(x);
    y = abs(y);

    while (y != 0) {
        int temp = y;
        y= x % y;
        x = temp;
    }

    return x;
}
// Challenge1  the same thing as Great Common Denaminator but with a vector of ints
int gcd_vector(const vector<int>& numbers) {
    if (numbers.empty()) {
        return 0;
    }

    int result = abs(numbers[0]);

    for (int i = 1; i < (int)numbers.size(); i++) {
        result = gcd_two(result, numbers[i]);
    }

    return result;
}

// Least Common Multiple function
int lcm_two(int x, int y) {
    if (x == 0 || y == 0) {
        return 0;
    }
    return abs(x * y) / gcd_two(x, y);
}
// Challenge 2 - Least Common Multiple using recursion
int lcm_recursive_helper(int x , int y , int current) 
{
    if (current % x ==0 && current % y ==0) {
        return current;
    }
    return lcm_recursive_helper(x , y , current + 1);
}

int lcm_recursive(int x, int y) {
    x=abs(x);
    y=abs(y);

    if (x ==0 || y ==0) {
        return 0;
    }

    int start = max(x , y);
    return lcm_recursive_helper(x, y, start);
}


// Multiplication table (USing 2D vecors)
vector<vector<int>> build_multiplication_table(int rows = 10, int cols = 10)
 {
    vector<vector<int>> table(rows, vector<int>(cols));

    for (int i = 0; i< rows; i++) {
        for (int j = 0; j < cols; j++) {
            table[i][j] = (i + 1) * (j + 1);
        }
    }

    return table;
}

void print_multiplication_table(const vector<vector<int>>& table) 
{
    cout << "\n Multiplication Table : \n";
    for (int i = 0; i < (int)table.size(); i++) {


        for (int j = 0; j < (int)table[i].size(); j++) {


            cout << table[i][j] << "\t";
        }
        cout << endl;
    }
}



// Challenge 3 - Decimal to binary
string decimal_to_binary(int number) {
    if (number ==0) {

        return "0";
    }

    bool is_negative = number < 0;
    number = abs(number);

    string binary ="";
    while (number>0) {

        binary = char((number % 2) +'0') +binary;
        number /=2;
    }

    if (is_negative) {

        binary = "-"  + binary;
    }

return binary;
}

// Challenge 4 - Binary to decimal
int binary_to_decimal(const string& binary) {
    int start = 0;
    bool is_negative =false;

    if (binary[0] == '-') {
        is_negative =true;
        start =1;
    }

    int decimal = 0;
    for (int i = start; i < (int)binary.length();i++) {
        decimal =decimal * 2 + (binary[i] -'0');
    }

    if (is_negative) {
        decimal *= -1;
    }

    return decimal;
}

// Challenge 5a: Mean
double calculate_mean(const vector<int>& numbers) 
{
    if (numbers.empty())
     {
        return 0;
    }

    int sum = 0;
    for (int num :numbers) {
        sum +=num;
    }

    return (double)sum/ numbers.size();
}

// Challenge 5b: Median
double calculate_median(vector<int> numbers) 
{
    if (numbers.empty()) 
    {
        return 0;
    }

    sort(numbers.begin(), numbers.end());
    int size = numbers.size();

    if (size % 2 ==1) {
        return numbers[size/ 2];
    } else {
        return (numbers[size /2 - 1] + numbers[size / 2]) / 2.0;
    }
}

// Challenge 5c: Mode(s)
vector<int> calculate_modes(const vector<int>& numbers) {
    vector<int> modes;

    if (numbers.empty()) 
    {
        return modes;
    }

    map<int, int>frequency;

    int highest_count=0;

    for (int num :numbers) {

        frequency[num]++;

        if (frequency[num]> highest_count) {

            highest_count = frequency[num];
        }
    }

    for (auto item : frequency) {

        if (item.second == highest_count) {

            modes.push_back(item.first);
        }
    }

    return modes;
}

// Challenge 7: Fibonacci using recursion

long long fibonacci(int n) {
    if (n <0) {
        return -1;
    }
    if (n== 0) {
        return 0;
    }
    if (n ==1) {
        return 1;
    }
    return fibonacci(n - 1) +fibonacci(n - 2);
}

void print_vector(const vector<int>& numbers) {

    for (int num :numbers) {
        cout << num << " ";
    }
    cout << endl;
}

#endif