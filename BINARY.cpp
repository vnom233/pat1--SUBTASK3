#include <iostream>
#include <string>

using namespace std;


string decToBin(int num) // a string to convert decimal to binary
{ // for a number to be 0 if binary is 0
    if (num == 0)
        return "0";

    string bin = "";
// to divide by 2 and store the remainder
    while (num > 0)
    {
        int rem = num % 2;// to get remainder 0 or 1
        bin = char(rem + '0') + bin;//to add digit in front
        num = num / 2; // to update number
    }

    return bin;
}


int binToDec(string bin)//  a function to convert binary to decimal
{
    int num = 0;// variable for the number

    for (int i = 0; i < bin.length(); i++)
    {
        num = num * 2 + (bin[i] - '0');//used to multiply by 2 and add a current number
    }

    return num;
}

int main()
{
    int choice;// to allow input for a choice by a user
//to display the menu
    cout << "--- Menu ---\n";
    cout << "1. Decimal to Binary\n";
    cout << "2. Binary to Decimal\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;
//for a user to choose a binary
    if (choice == 1)
    {
        int n;
        cout << " please Enter a decimal number : ";
        cin >> n;

        cout << "Binary: " << decToBin(n) << endl;
    }
    else if (choice == 2)
    {
        string b;
        cout << "please Enter binary number: ";//for allowing input for a binary number 
        cin >> b;

        cout << "Decimal : " << binToDec(b) << endl;
    }
    //output to be displayed if the input is invalid
    else
    {
        cout << "Invalid choice." << endl;//to output invalid choice if  for incorrect output
    }

    cout<<"\n------------------------------"<<endl;

    return 0;
}
