//Isomorphic Strings
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        
        vector<char> element(128,'\0');  //to accomodate all possible characters

        if(s.length()!=t.length())
        return false;

        for(int i=0 ; i<s.length() ; i++)
        {
            if (element[static_cast<int>(s[i])]=='\0')
            {
                //checking if letter already corresponds to another element in the string
                if (find(element.begin(), element.end(), t[i])!=element.end())
                return false;

                else
                element[static_cast<int>(s[i])] = t[i];
            }

            else if (element[static_cast<int>(s[i])]!=t[i])
            return false;
        }
        
        return true;
    }
};

int main() {
	string s, t;
	cout<<"Enter first string: ";
	cin>>s;
	
	cout<<"Enter second string: ";
	cin>>t;
	
	//for a multiple worded string use getline(cin, s)
	
	Solution check;
	bool result = check.isIsomorphic(s, t);
	
	if (result==true)
	cout<<"Strings are Isomorphic \n";
	
	else
	cout<<"Strings are not Isomorphic \n";
	
	return 0;
}

//run using: 
//g++ isomorphic.cpp -o isomorphic
//./isomorphic