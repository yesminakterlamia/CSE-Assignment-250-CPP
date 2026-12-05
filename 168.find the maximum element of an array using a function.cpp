//168. Write a C++ program to find the maximum element of an array using a function.


#include<iostream>
using namespace std;
void maximum(int a[], int n)
{
    int i, max;
    max = a[0];
    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
        {
            max = a[i];
        }
    }
    cout << "Maximum = " << max;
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
    maximum(a, n);
    return 0;
}
