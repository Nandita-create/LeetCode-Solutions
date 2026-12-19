//Check If String Is a Prefix of Array
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        
        string str = "";
        for (int i=0 ; i<words.size() ; i++)
        {
            str += words[i];
            if (str==s)
            return true;
        }

        return false;
    }
};

int main()
{
    string s;
    cout<<"Enter a string: ";
    cin>>s;  //as s is without spaces

    int n;
    cout<<"Enter number of words: ";
    cin>>n;

    vector<string> words(n);

    cout<<"Enter "<<n<<" words: ";
    for (int i=0 ; i<n ; i++)
    {
        cin>>words[i];
    }

    Solution sol;
    bool result = sol.isPrefixString(s, words);

    if (result==true)
    cout<<"String is Prefix of the Array \n";

    else
    cout<<"String is not Prefix of the Array \n";

    return 0;
}

//run using: 
//g++ array_prefix.cpp -o array_prefix
//./array_prefix