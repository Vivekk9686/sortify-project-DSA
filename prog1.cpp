#include <iostream>
using namespace std;

int main()
{
    int a[100], n;

    cout << "Enter size of array: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Unique elements: ";

    for(int i = 0; i < n; i++)
    {
        int count = 0;

        for(int j = 0; j < i; j++)
        {
            if(a[i] == a[j])
            {
                count++;
                break;
            }
        }

        if(count == 0)
        {
            cout << a[i] << " ";
        }
    }

    return 0;
}