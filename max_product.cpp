//Maximum Product of Three Elements After One Replacement
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        for (int i=0 ; i<nums.size() ; i++)
        {
            if (nums[i]<0)
            nums[i] = abs(nums[i]);
        }

        sort(nums.begin(), nums.end());
        long long prod = (long long)nums[nums.size()-1] * nums[nums.size()-2];

        if (prod<0)
        return prod*(-100000);

        else
        return prod*100000;
    }
};

int main()
{
    int n;
    cout<<"Enter size of array: ";
    cin>>n;

    vector<int> nums(n);
    cout<<"Enter elements of array: ";

    for (int i=0 ; i<n ; i++)
    {
        cin>>nums[i];
    }

    Solution max;

    long long result = max.maxProduct(nums);

    cout<<"Maximum Product of 3 numbers of the array after replacement is: "<<result<<endl;

    return 0;
}

//run using: 
//g++ max_product.cpp -o max_product
//./max_product