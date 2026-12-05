//164. Write a C++ program to find GCD using a function.


#include<iostream>
using namespace std;
void gcd(int n1, int n2)
{
    int a, b, temp;
    a = n1;
    b = n2;
    while(b != 0)
    {
        temp = a % b;
        a = b;
        b = temp;
    }
    cout << "GCD = " << a;
}
int main()
{
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    gcd(x, y);
    return 0;
}
