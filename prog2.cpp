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

    int largest = a[0];
    int second = 0;
    bool found = false;

    for(int i = 1; i < n; i++)
    {
        if(a[i] > largest)
        {
            second = largest;
            largest = a[i];
            found = true;
        }
        else if(a[i] < largest)
        {
            if(found == false || a[i] > second)
            {
                second = a[i];
                found = true;
            }
        }
    }

    cout << "Largest element: " << largest << endl;

    if(found == true)
        cout << "Second largest element: " << second;
    else
        cout << "Second largest does not exist";

    return 0;
}