//CodeForces Problem: Boy or Girl
#include <iostream>
#include <set>
using namespace std;

int main()
{
    string s;
    cin>>s;

    set<char> distinct(s.begin(), s.end());

    if (distinct.size()%2==0)
    cout<<"CHAT WITH HER!"<<endl;

    else
    cout<<"IGNORE HIM!"<<endl;

    return 0;
}

//run using: 
//g++ boy_or_girl.cpp -o boy_or_girl
//./boy_or_girl