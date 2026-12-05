//162. Write a C++ program to check Armstrong number using a function.


#include<iostream>
using namespace std;
void armstrong(int n)
{
    int temp, r, sum = 0;
    temp = n;
    while(temp != 0)
    {
        r = temp % 10;
        sum = sum + (r*r*r);
        temp = temp / 10;
    }
    if(n == sum)
    {
        cout << "Armstrong Number";
    }
    else
    {
        cout << "Not Armstrong Number";
    }
}
int main()
{
    int n;
    cout << "Enter any number: ";
    cin >> n;
    armstrong(n);
    return 0;
}
