#include <iostream>
using namespace std;

int main()
{
    int a[100], n, pos, value;
    cout<<"Enter size:";
    cin >> n;
    cout<<"Enter Element:";
    for(int i=0; i<n; i++)
        cin >> a[i];
    cout<<"Enter Position:";
    cin >> pos;
    cout<<"Enter value:";
    cin>> value;
    for(int i=n; i>=pos; i--)
        a[i] = a[i-1];
    a[pos-1] = value;
    n++;
    cout<<"Array:";
    for(int i=0; i<n; i++)
        cout << a[i] << " ";
    return 0;
}