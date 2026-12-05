
//173. Write a C++ program using a function with no arguments and a return value.


#include<iostream>
using namespace std;
int sum()
{
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    return a+b;
}
int main()
{
    int result;
    result = sum();
    cout << "Sum = " << result;
    return 0;
}
