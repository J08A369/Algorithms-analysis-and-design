#include <iostream>
using namespace std;

int main()
{
    int a[5] = {64, 25, 12, 22, 11};

    for(int cycle = 0; cycle < 4; cycle++)
    {
        int item = a[cycle];
        int pos = cycle;

        for(int i = cycle+1; i < 5; i++)
        {
            if(a[i] < item)
                pos++;
        }

        if(pos == cycle)
            continue;

        while(item == a[pos])
            pos++;

        swap(item, a[pos]);

        while(pos != cycle)
        {
            pos = cycle;

            for(int i = cycle+1; i < 5; i++)
            {
                if(a[i] < item)
                    pos++;
            }

            while(item == a[pos])
                pos++;

            swap(item, a[pos]);
        }
    }

    cout << "Sorted Array: ";
    for(int i = 0; i < 5; i++)
        cout << a[i] << " ";

    return 0;
}
