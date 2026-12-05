//171. Write a C++ program using a function with no argument and no return value.


#include<iostream>
using namespace std;
void sum()
{
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Sum = " << a+b;
}
int main()
{
    sum();
    return 0;
}
