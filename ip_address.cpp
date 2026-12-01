//Defanging an IP Address
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string defangIPaddr(string address) {
        
        string result = "";
        for (int i=0 ; i<address.size() ; i++)
        {
            if (address[i]=='.')
            result += "[.]";

            else
            result.push_back(address[i]);
        }
        return result;
    }
};

int main()
{
    string address;
    cout<<"Enter IP Address: ";
    cin>>address;

    Solution convert;
    string results = convert.defangIPaddr(address);

    cout<<"Defanged IP Address: "<<results<<endl;

    return 0;
}

//run using: 
//g++ ip_address.cpp -o ip_address
//./ip_address