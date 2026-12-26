//Subsets
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> arr;
        vector<vector<int>> result;
        backtrack(nums, 0, arr, result);

        return result;
    }

    void backtrack(vector<int>& nums, int index, vector<int>& arr, vector<vector<int>>& result)
    {
        if (index>=nums.size())
        {
            result.push_back(arr);
            return;
        }

        arr.push_back(nums[index]);
        backtrack(nums, index+1, arr, result);

        arr.pop_back();
        backtrack(nums, index+1, arr, result);
    }
};

int main()
{
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;

    vector<int> nums(n);

    cout<<"Enter the elements: ";
    for (int i=0  ; i<n ; i++)
    {
        cin>>nums[i];
    }

    Solution sub;
    vector<vector<int>> results = sub.subsets(nums);

    cout<<"Resultant Subsets: "<<endl;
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
//g++ subsets.cpp -o subsets
//./subsets