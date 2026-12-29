//Subsets II
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> arr;
        sort(nums.begin(), nums.end());  
        //sorting input array to avoid sorting each subset

        int index = 0;
        subset(index, nums, arr, result);

        return result;
    }

    void subset(int index, vector<int>& nums, vector<int>& arr, vector<vector<int>>& result)
    {
        if (index>=nums.size())
        {
            if (find(result.begin(), result.end(), arr)==result.end())
            {
                result.push_back(arr);
            }
            return;
        }

        arr.push_back(nums[index]);
        subset(index+1, nums, arr, result);

        arr.pop_back();
        subset(index+1, nums, arr, result);
    }
};

int main()
{
    int n;
    cout<<"Enter size of array: ";
    cin>>n;

    vector<int> nums(n);

    cout<<"Enter elements of the array: ";
    for (int i=0 ; i<n ; i++)
    {
        cin>>nums[i];
    }

    Solution sol;
    vector<vector<int>> results = sol.subsetsWithDup(nums);

    cout<<"Subsets without Duplicates are: "<<endl;
    for (int i=0 ; i<results.size() ; i++)
    {
        cout<<"{ ";
        for (int j=0 ; j<results[i].size() ; j++)
        {
            cout<<results[i][j]<<" ";
        }
        cout<<"}  ";
    }
    cout<<endl;

    return 0;
}

//run using: 
//g++ subsets2.cpp -o subsets2
//./subsets2