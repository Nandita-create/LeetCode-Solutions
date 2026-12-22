//Add Strings
#include <iostream>
using namespace std;

class Solution {
public:
    string addStrings(string num1, string num2) {
        
        int len1 = num1.size();
        int len2 = num2.size();

        if (len1>len2)
        {
            string zero_string(len1-len2, '0');
            num2 = zero_string + num2;
            len2 = len1;
        }

        else if (len2>len1)
        {
            string zero_string(len2-len1, '0');
            num1 = zero_string + num1;
            len1 = len2;
        }

        string result = "";
        int sum = 0;
        int carry = 0;
        int digit;

        for (int i=len1-1 ; i>=0 ; i--)
        {
            sum = (num1[i] - '0') + (num2[i] - '0') + carry;
            carry = sum/10;
            digit = sum%10;
            result = to_string(digit) + result;
        }

        if (sum>=10)
        result = to_string(carry) + result;

        return result;
    }
};

int main() {
	string num1, num2;
	cout<<"Enter the 1st number: ";
	cin>>num1;
	
	cout<<"Enter the 2nd number: ";
	cin>>num2;
	
	Solution sum;
	string results = sum.addStrings(num1, num2);
	
	cout<<"Result: "<<results<<endl;
	
	return 0;
}

//run using: 
//g++ add_strings.cpp -o add_strings
//./add_strings