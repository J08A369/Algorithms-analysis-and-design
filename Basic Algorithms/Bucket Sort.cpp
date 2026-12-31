#include <iostream>
#include <vector>
using namespace std;

int main()
{
    float a[5] = {0.42, 0.32, 0.23, 0.52, 0.25};

    vector<float> bucket[5];

    for(int i = 0; i < 5; i++)
    {
        int index = a[i] * 5;
        bucket[index].push_back(a[i]);
    }

    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < bucket[i].size(); j++)
        {
            for(int k = j+1; k < bucket[i].size(); k++)
            {
                if(bucket[i][j] > bucket[i][k])
                    swap(bucket[i][j], bucket[i][k]);
            }
        }
    }

    cout << "Sorted Array: ";

    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < bucket[i].size(); j++)
            cout << bucket[i][j] << " ";
    }

    return 0;
}
