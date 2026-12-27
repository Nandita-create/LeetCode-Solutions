//Traffic Signal Color
#include <iostream>
using namespace std;

class Solution {
public:
    string trafficSignal(int timer) {
        
        if (timer==0)
        return "Green";

        else if (timer==30)
        return "Orange";

        else if (timer>30 && timer<=90)
        return "Red";

        else 
        return "Invalid";
    }
};

int main()
{
    int timer;
    cout<<"Enter the timer value: ";
    cin>>timer;

    Solution colour;
    string result = colour.trafficSignal(timer);

    cout<<"The traffic signal is: "<<result<<endl;

    return 0;
}

//run using: 
//g++ traffic_signal.cpp -o traffic_signal
//./traffic_signal