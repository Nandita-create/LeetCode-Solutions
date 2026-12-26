//Toggle Light Bulbs
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        vector<int> result;
        for (int i=0 ; i<bulbs.size() ; i++)
        {
            if (count(bulbs.begin(), bulbs.end(), bulbs[i])%2!=0)
            {
                if (find(result.begin(), result.end(), bulbs[i])==result.end())
                result.push_back(bulbs[i]);
            }
        }

        sort(result.begin(), result.end());
        return result;
    }
};

int main()
{
    int n;
    cout<<"Enter the number of bulbs: ";
    cin>>n;

    vector<int> bulbs(n);

    cout<<"Enter the bulb numbers: ";
    for (int i=0 ; i<n ; i++)
    {
        cin>>bulbs[i];
    }

    Solution switchOn;
    vector<int> results = switchOn.toggleLightBulbs(bulbs);

    cout<<"Bulb Numbers that are currently ON: ";
    for (int i=0 ; i<results.size() ; i++)
    {
        cout<<results[i]<<" ";
    }

    cout<<endl;
    return 0;
}

//run using: 
//g++ light_bulb.cpp -o light_bulb
//./light_bulb