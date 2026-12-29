#include <iostream>
using namespace std;

int main()
{
    int n, marks[100];
    int a;
    char name[100];
    cout << "Enter the name and roll number of student: ";
    cin>>name;
    cin>>a;
    cout << "Enter the number of subject: ";
    cin >> n;

    
    for (int i = 0; i < n; i++)
    {
        cout << "Enter marks of subject " << i + 1 << ": ";
        cin >> marks[i];
    }
    cout<<".....Student Details.....\n";
    cout << "Name of student: "<<name;
    cout << "roll no.: "<<a;
    cout << "\nStudent Marks:\n";

    for (int i = 0; i < n; i++)
    {
        cout << "subject " << i + 1
             << " = " << marks[i] << endl;
    }

    return 0;
}