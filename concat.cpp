//Concatenate Array With Reverse
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> concatWithReverse(vector<int>& nums) {
        
        vector<int> result = nums;
        reverse(nums.begin(), nums.end());
        result.insert(result.end(), nums.begin(), nums.end());

        return result;
    }
};

int main()
{
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;

    vector<int> nums(n);

    cout<<"Enter elements: ";
    for (int i=0 ; i<n ; i++)
    {
        cin>>nums[i];
    }

    Solution rev;
    vector<int> results = rev.concatWithReverse(nums);

    cout<<"Result: \n";
    for (int i=0 ; i<results.size() ; i++)
    {
        cout<<results[i]<<" ";
    }
    cout<<endl;

    return 0;
}

//run using: 
//g++ concat.cpp -o concat
//./concat