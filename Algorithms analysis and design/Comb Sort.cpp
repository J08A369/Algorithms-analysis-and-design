#include <iostream>
using namespace std;

int main()
{
    int a[5] = {64, 25, 12, 22, 11};

    int gap = 5;
    bool swapped = true;

    while(gap != 1 || swapped)
    {
        gap = gap * 10 / 13;

        if(gap < 1)
            gap = 1;

        swapped = false;

        for(int i = 0; i + gap < 5; i++)
        {
            if(a[i] > a[i+gap])
            {
                swap(a[i], a[i+gap]);
                swapped = true;
            }
        }
    }

    cout << "Sorted Array: ";
    for(int i = 0; i < 5; i++)
        cout << a[i] << " ";

    return 0;
}
