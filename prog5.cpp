#include <iostream>
using namespace std;

int main()
{
    int a[100], even[100], odd[100];
    int n, e = 0, o = 0, temp;

    cout << "Enter size of array: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    for(int i = 0; i < n; i++)
    {
        if(a[i] % 2 == 0)
        {
            even[e] = a[i];
            e++;
        }
        else
        {
            odd[o] = a[i];
            o++;
        }
    }

    for(int i = 0; i < e - 1; i++)
    {
        for(int j = 0; j < e - i - 1; j++)
        {
            if(even[j] > even[j + 1])
            {
                temp = even[j];
                even[j] = even[j + 1];
                even[j + 1] = temp;
            }
        }
    }

    for(int i = 0; i < o - 1; i++)
    {
        for(int j = 0; j < o - i - 1; j++)
        {
            if(odd[j] < odd[j + 1])
            {
                temp = odd[j];
                odd[j] = odd[j + 1];
                odd[j + 1] = temp;
            }
        }
    }

    cout << "Final array: ";

    for(int i = 0; i < e; i++)
    {
        cout << even[i] << " ";
    }

    for(int i = 0; i < o; i++)
    {
        cout << odd[i] << " ";
    }

    return 0;
}