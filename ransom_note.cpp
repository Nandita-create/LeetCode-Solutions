//Ransom Note
#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        
        int length = magazine.size();
        int index = 0;
        sort(ransomNote.begin(), ransomNote.end());
        sort(magazine.begin(), magazine.end());

        for (int i=0 ; i<length ; i++)
        {
            if (ransomNote[index]==magazine[i])
            index++;
        }

        if (index==ransomNote.size())
        return true;

        else
        return false;
    }
};

int main()
{
    string ransomNote, magazine;
    cout<<"Enter string Ransom Note: ";
    cin>>ransomNote;  //as there is no space

    cout<<"Enter string Magazine: ";
    cin>>magazine;

    Solution ransom;
    bool result = ransom.canConstruct(ransomNote, magazine);

    cout<<"Result, if it can be constructed: "<<boolalpha<<result<<endl;

    return 0;
}

//run using: 
//g++ ransom_note.cpp -o ransom_note
//./ransom_note