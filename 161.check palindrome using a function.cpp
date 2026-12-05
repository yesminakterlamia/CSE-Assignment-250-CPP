//161. Write a C++ program to check palindrome using a function.

#include<iostream>
using namespace std;
void palindrome(int n)
{
    int temp, rem, sum = 0;
    temp = n;
    while(temp != 0)
    {
        rem = temp % 10;
        sum = sum * 10 + rem;
        temp = temp / 10;
    }
    if(n == sum)
    {
        cout << "Palindrome Number";
    }
    else
    {
        cout << "Not Palindrome Number";
    }
}
int main()
{
    int n;
    cout << "Enter any number: ";
    cin >> n;
    palindrome(n);
    return 0;
}
