//Check if Numbers Are Ascending in a Sentence
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    bool areNumbersAscending(string s) {

        string min = "0";
        string num = "";
        s += ' ';

        for (int i = 0; i < s.length() - 1; i++) {
            if (isdigit(static_cast<unsigned char>(s[i]))) {
                num.push_back(s[i]);

                if (isdigit(static_cast<unsigned char>(s[i + 1]))) {
                    num.push_back(s[i + 1]);
                    i++;
                }

                if (num != "") {
                    if (stoi(num) <= stoi(min))
                        return false;

                    else
                        min = num;

                    num = "";
                }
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

//run using: 
//g++ digit_ascending.cpp -o digit_ascending
//./digit_ascending