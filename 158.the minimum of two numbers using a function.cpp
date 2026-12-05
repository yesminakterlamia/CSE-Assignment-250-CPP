//158. Write a C++ program to find the minimum of two numbers using a function.


#include<iostream>
using namespace std;
void minimum(int a, int b)
{
    if(a < b)
    {
        cout << "Minimum = " << a;
    }
    else
    {
        cout << "Minimum = " << b;
    }
}
int main()
{
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    minimum(x, y);
    return 0;
}
