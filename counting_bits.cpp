//Counting Bits
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;
        ans.push_back(0);

        if (n==0)
        return ans;

        int i=1;
        while(i<=n)
        {
            ans.push_back(countOne(i));
            i++;
        }

        return ans;
    }

    int countOne(int i)
    {
        int count=0;
        while(i>0)
        {
            if (i%2==1)
            count++;

            i/=2;
        }

        return count;
    }
};

int main() {
	int n;
	cout<<"Enter a number: ";
	cin>>n;
	
	Solution sol;
	vector<int> result = sol.countBits(n);
	
	cout<<"Result: ";
	for (int i=0 ; i<result.size() ; i++)
	{
	    cout<<result[i]<<" ";
	}
	cout<<endl;
	
	return 0;
}

//run using: 
//g++ counting_bits.cpp -o counting_bits
//./counting_bits