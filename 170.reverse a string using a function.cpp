//170. Write a C++ program to reverse a string using a function.


#include<iostream>
using namespace std;
void reverse(string str)
{
    int i;
    cout << "Reverse String = ";
    for(i = str.length()-1; i >= 0; i--)
    {
        cout << str[i];
    }
}
int main()
{
    string str;
    cout << "Enter a string: ";
    getline(cin, str);
    reverse(str);
    return 0;
}
