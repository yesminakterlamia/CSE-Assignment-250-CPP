//159. Write a C++ program to calculate factorial using a function.


#include<iostream>
using namespace std;
void factorial(int n)
{
    int fact = 1, i;
    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    cout << "Factorial = " << fact;
}
int main()
{
    int x;
    cout << "Enter a number: ";
    cin >> x;
    factorial(x);
    return 0;
}
