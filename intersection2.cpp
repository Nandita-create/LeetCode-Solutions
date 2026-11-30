#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        
        int len1 = nums1.size();
        int len2 = nums2.size();
        int len_min, len_max;
        vector<int> min, max;

        if (len1<len2)
        {
            len_min = len1;
            len_max = len2;
            min = nums1;
            max = nums2;
        }

        else
        {
            len_min = len2;
            len_max = len1;
            min = nums2;
            max = nums1;
        }

        sort(min.begin(), min.end());
        sort(max.begin(), max.end());

        int i=0, j=0;

        vector<int> result;
        while (i!=len_min && j!=len_max)
        {
            if (min[i]==max[j])
            {
                result.push_back(min[i]);
                i++;
                j++;
            }

            else if (min[i]<max[j])
            i++;

            else 
            j++;
        }
        return result;
    }
};

int main()
{
    int n, m;
    cout<<"Enter the size of 1st array: ";
    cin>>n;

    vector<int> nums1(n);
    cout<<"Enter elements of array 1: ";
    for (int i=0 ; i<n ; i++)
    {
        cin>>nums1[i];
    }
    
    cout<<"Enter the size of 2nd array: ";
    cin>>m;

    vector<int> nums2(m);
    cout<<"Enter elements of array 2: ";
    for (int i=0 ; i<m ; i++)
    {
        cin>>nums2[i];
    }
    
    Solution arr;
    vector<int> results = arr.intersect(nums1, nums2);
    
    cout<<"Intersecting Elements: \n";
    for (int i=0 ; i<results.size() ; i++)
    cout<<results[i]<<" ";
    
    cout<<endl;
    
    return 0;
}

//run using: 
//g++ intersection2.cpp -o intersection2
//./intersection2