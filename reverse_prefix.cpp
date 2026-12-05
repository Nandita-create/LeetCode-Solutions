//Reverse Prefix of Word
#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    string reversePrefix(string word, char ch) {
        
        for (int i=0 ; i<word.length() ; i++)
        {
            if (word[i]==ch)
            {
                reverse(word.begin(), word.begin()+i+1);
                break;
            }
        }
        return word;
    }
};

int main()
{
    string word;
    char ch;
    cout<<"Enter a string: ";
    cin>>word;

    cout<<"Enter a character from the string: ";
    cin>>ch;

    Solution rev;
    string result = rev.reversePrefix(word, ch);

    cout<<"Result: "<<result<<endl;

    return 0;
}

//run using: 
//g++ reverse_prefix.cpp -o reverse_prefix
//./reverse_prefix