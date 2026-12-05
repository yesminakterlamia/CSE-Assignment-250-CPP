//160. Write a C++ program to check prime number using a function.

#include<iostream>
using namespace std;
void prime(int n)
{
    int i, count = 0;
    for(i = 1; i <= n; i++)
    {
        if(n % i == 0)
        {
            count++;
        }
    }
    if(count == 2)
    {
        cout << "Prime Number";
    }
    else
    {
        cout << "Not Prime Number";
    }
}
int main()
{
    int x;
    cout << "Enter a number: ";
    cin >> x;
    prime(x);
    return 0;
}
