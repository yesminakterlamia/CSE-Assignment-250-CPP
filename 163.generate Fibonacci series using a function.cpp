//163. Write a C++ program to generate Fibonacci series using a function.

#include<iostream>
using namespace std;
void fibo(int n)
{
    int first = 0, second = 1, fibo, i;
    for(i = 1; i <= n; i++)
    {
        cout << first << " ";
        fibo = first + second;
        first = second;
        second = fibo;
    }
}
int main()
{
    int n;
    cin >> n;
    fibo(n);
    return 0;
}
