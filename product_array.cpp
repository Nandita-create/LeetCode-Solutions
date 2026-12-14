//Product of Array Except Self
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        
        vector<int> result;
        int prod = multiply(nums, -1);

        for (int i=0;i<nums.size();i++)
        {
            if(nums[i]!=0)
            {
                result.push_back(prod/nums[i]);
            }

            else if (nums[i]==0)
            {
                result.push_back(multiply(nums, i));  //here i is the index to be ignored
            }
        }

        return result;
    }

    int multiply(vector<int> nums, int x)
    {
        long long product = 1;
        for (int i=0 ; i<nums.size() ; i++)
        {
            if (i!=x)
            product *= nums[i];
        }

        return product;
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
    vector<int> result = sol.productExceptSelf(nums);

    cout<<"Result: ";
    for (int i=0 ; i<result.size() ; i++)
    {
        cout<<result[i]<<" ";
    }
    cout<<endl;

    return 0;
}

//run using: 
//g++ product_array.cpp -o product_array
//./product_array