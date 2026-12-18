//Number of 1 Bits
#include <iostream>
using namespace std;

class Solution {
public:
    int hammingWeight(int n) {
        
        int count = 0;
        while(n>0)
        {
            if (n%2==1)
            count++;

            n /= 2;
        }

        return count;
    }
};

int main()
{
    int n;
    cout<<"Enter a number: ";
    cin>>n;

    Solution sol;
    int result = sol.hammingWeight(n);

    cout<<"Hamming Weight of "<<n<<" is: "<<result<<endl;

    return 0;
}

//run using: 
//g++ one_bits.cpp -o one_bits
//./one_bits