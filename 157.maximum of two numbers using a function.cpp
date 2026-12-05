//157. Write a C++ program to find the maximum of two numbers using a function.


#include<iostream>
using namespace std;
void maximum(int a, int b)
{
    if(a > b)
    {
        cout << "Maximum = " << a;
    }
    else
    {
        cout << "Maximum = " << b;
    }
}
int main()
{
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    maximum(x, y);
    return 0;
}
