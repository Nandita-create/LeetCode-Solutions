//Kth Distinct String in an Array
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

//Optimised Solution O(N.M)
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        unordered_map<string, int> freq;
        for (const string& s : arr)
        {
            freq[s]++;
        }

        int cnt = 0;

        for (const string& s : arr)
        {
            if (freq[s]==1)
            {
                cnt++;

                if (cnt==k)
                return s;
            }
        }

        return "";
    }
};

int main()
{
    int n, k;
    cout<<"Enter size of array: ";
    cin>>n;

    vector<string> arr(n);

    cout<<"Enter string elements of the array: ";
    for (int i=0 ; i<n ; i++)
    {
        cin>>arr[i];
    }

    cout<<"Enter the value of k: ";
    cin>>k;

    Solution distinct;
    string result = distinct.kthDistinct(arr, k);

    if (result.empty())
    cout<<"There are less than "<<k<<" distinct strings in the array"<<endl;

    else
    cout<<"The "<<k<<" distinct string is: "<<result<<endl;

    return 0;  
}

//run using: 
//g++ distinct_string.cpp -o distinct_string
//./distinct_string


//Un-Optimised Solution O(N^2 . M)
/*class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        int cnt = 1;
        for (int i=0 ; i<arr.size() ; i++)
        {
            if (count(arr.begin(), arr.end(), arr[i])==1)
            {
                if (cnt==k)
                return arr[i];

                cnt++;
            }
        }

        return "";
    }
};*/