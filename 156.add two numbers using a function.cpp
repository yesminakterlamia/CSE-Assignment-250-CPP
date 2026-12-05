//156. Write a C++ program to add two numbers using a function.

#include<iostream>
using namespace std;
void sum(int a, int b)
{
    cout << "Sum = " << a+b;
}
int main()
{
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    sum(x, y);
    return 0;
}
