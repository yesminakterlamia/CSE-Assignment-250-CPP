//166. Write a C++ program to calculate power using a function.


#include<iostream>
using namespace std;
void power(int a, int b)
{
    int i, result = 1;
    for(i = 1; i <= b; i++)
    {
        result = result * a;
    }
    cout << "Power = " << result;
}
int main()
{
    int x, y;
    cout << "Enter base and exponent: ";
    cin >> x >> y;
    power(x, y);
    return 0;
}
