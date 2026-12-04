//First Matching Character From Both Ends
#include <iostream>
using namespace std;

class Solution {
public:
    int firstMatchingIndex(string s) {
        
        int n = s.length();
        int mid = n/2;
        for (int i=0 ; i<=mid ; i++)
        {
            if (s[i] == s[n-i-1])
            return i;
        }
        return -1;
    }
};

int main()
{
    string s;
    cout<<"Enter a string: ";
    getline(cin, s);

    Solution match;

    int result = match.firstMatchingIndex(s);

    if (result!=-1)
    cout<<"First Matching Index: "<<result<<endl;

    else
    cout<<"No Matching Index"<<endl;

    return 0;
}

//run using: 
//g++ matching.cpp -o matching
//./matching