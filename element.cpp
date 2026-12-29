#include <iostream>
using namespace std;

int main()
{
    int n, arr[100], key;
    int found = 0;

    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter the element to search: ";
    cin >> key;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            cout << "Element found at position " << i + 1;
            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        cout << "Element not found in the array.";
    }

    return 0;
}