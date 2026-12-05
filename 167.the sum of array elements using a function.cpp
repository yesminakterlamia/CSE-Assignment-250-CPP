//167. Write a C++ program to find the sum of array elements using a function.

#include<iostream>
using namespace std;
void sum(int a[], int n)
{
    int i, total = 0;
    for(i = 0; i < n; i++)
    {
        total = total + a[i];
    }
    cout << "Sum = " << total;
}
int main()
{
    int a[100], n, i;
    cout << "Enter array size: ";
    cin >> n;
    cout << "Enter array elements: ";
    for(i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    sum(a, n);
    return 0;
}
