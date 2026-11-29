#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        
        vector<double> result;

        double kelvin = celsius + 273.15;
        result.push_back(kelvin);

        double fahrenheit = celsius * 1.80 + 32.00;
        result.push_back(fahrenheit);
        
        return result;
    }
};

/*Given solution above is better time complexity wise than this,
though bth are logically correct:
class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        
        vector<double> result;

        result.push_back(celsius + 273.15);

        result.push_back(celsius * 1.80 + 32.00);
        
        return result;
    }
};*/

