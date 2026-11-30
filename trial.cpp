#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool areNumbersAscending(string s) {
        
        string min = "0";
        string num = "";
        
        for (int i=0 ; i<s.length() ; i++)
        {
            while (i<s.length() && isdigit(static_cast<unsigned char>(s[i])))
            {
                num.push_back(s[i]);
                i++;
            }
            
            if (num!="")
            {
                if (num.length()<min.length() || (num.length()==min.length()&&num<=min))
                return false;

                    
                else
                min = num;
                
                num="";
            }
                
            }
            
        return true;
    }
};

int main() {
	string s;
	cout<<"Enter a string: ";
	getline(cin, s);
	
	Solution check;
	bool result = check.areNumbersAscending(s);
	
	if (result==true)
	cout<<"Numbers are ascending \n";
	
	else
	cout<<"Numbers are not ascending \n";
	
	return 0;
}