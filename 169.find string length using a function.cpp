//169. Write a C++ program to find string length using a function.


#include<iostream>
using namespace std;
void length(string str)
{
    int i, count = 0;
    for(i = 0; str[i] != '\0'; i++)
    {
        count++;
    }
    cout << "String Length = " << count;
}
int main()
{
    string str;
    cout << "Enter a string: ";
    getline(cin, str);
    length(str);
    return 0;
}
