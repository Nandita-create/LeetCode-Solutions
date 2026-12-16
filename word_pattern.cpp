//Word Pattern
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool wordPattern(string pattern, string s) {
        
        if (pattern.length()-1!=count(s.begin(), s.end(), ' '))
        return false;

        vector<string> words(26, "");
        int count=0;
        string word = "";

        s += ' ';

        for(int i=0 ; i<s.length() ; i++)
        {
            if (s[i]==' ')
            {
                if (words[pattern[count] - 'a']==word)
                count++;

                else if (words[pattern[count] - 'a']=="")
                {
                    if (find(words.begin(), words.end(), word)!=words.end())
                    return false;

                    words[pattern[count] - 'a'] = word;
                    count++;
                }

                else
                return false;

                word = "";
                continue;
            }
            word += s[i];
        }

        return true;
    }
};

int main() {
    string pattern, s;
    
    cout << "Enter the pattern: ";
    cin >> pattern;
    
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
    // clears buffer newline character from previous input
    
    cout << "Enter the string: ";
    getline(cin, s);
    
    Solution sol;
    int result = sol.wordPattern(pattern, s);
    
    if (result == 1)
        cout << "Correct Pattern Present \n";
    else
        cout << "Correct Pattern Not Present \n";
        
    return 0;
}

//run using: 
//g++ word_pattern.cpp -o word_pattern
//./word_pattern