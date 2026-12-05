//165. Write a C++ program to find LCM using a function.


#include<iostream>
using namespace std;
void lcm(int n1, int n2)
{
    int a, b, temp, gcd, result;
    a = n1;
    b = n2;
    while(b != 0)
    {
        temp = a % b;
        a = b;
        b = temp;
    }
    gcd = a;
    result = (n1 * n2) / gcd;
    cout << "LCM = " << result;
}
int main()
{
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    lcm(x, y);
    return 0;
}
