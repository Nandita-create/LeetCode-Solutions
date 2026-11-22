//Check if All A's Appears Before All B's
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    bool checkString(string s) {
        
        int index_b = (int)s.find('b');
        int index_a = (int)s.find('a', index_b);

        if (index_a!=-1)
        return false;

        return true;
    }
};

int main()
{
    string s;
    cout<<"Enter a string with a and b: ";
    cin>>s;

    Solution sol;
    bool result = sol.checkString(s);

    if (result==true)
    cout<<"Every 'a' appears before 'b' in the string"<<endl;

    else
    cout<<"Every 'a' does not appear before 'b' in the string"<<endl;

    return 0;
}

//run using: 
//g++ before_b.cpp -o before_b
//./before_b