#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int key;
    cout << "Enter the number to search: ";
    cin >> key;

    int position = -1;

    for(int i = 0; i < n; i++)
    {
        if(arr[i] == key)
        {
            position = i;
            break;
        }
    }

    if(position != -1)
        cout << "Found at index: " << position << endl;
    else
        cout << "Not found" << endl;

    return 0;
}
