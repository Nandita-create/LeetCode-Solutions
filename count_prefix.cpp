//Count Prefixes of a Given String
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        
        string str = "";
        int prefix=0;
        for (int i=0 ; i<s.length() ; i++)
        {
            str += s[i];
            prefix += count(words.begin(), words.end(), str);
        }

        return prefix;
    }
};

int main() {

    int n;
    cout<<"Enter number of words: ";
    cin>>n;

    vector<string> words(n);

    cout<<"Enter "<<n<<" words: ";
    for (int i=0 ; i<n ; i++)
    {
        cin>>words[i];
    }
    
    string s;
    cout<<"Enter a string: ";
    cin>>s;  //as s is without spaces

    Solution sol;
    int result = sol.countPrefixes(words, s);

    cout<<"Number of Prefixes are: "<<result<<endl;

    return 0;
}

//run using: 
//g++ count_prefix.cpp -o count_prefix
//./count_prefix