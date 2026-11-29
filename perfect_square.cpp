//Valid Perfect Square
#include <iostream>
using namespace std;

class Solution {
public:
    bool isPerfectSquare(int num) {
        
        int low = 0, high = 46340;  //(46340)^2 is the largest perfect square that can be represented in int

        //using Binary Search type logic for time complexity O(log n)
        while (low<=high)
        {
            int mid = low + (high-low)/2;
            int square = mid*mid;

            if (square==num)
            return true;

            else if (num<square)
            high = mid-1;

            else
            low = mid+1;
        }

        return false;
    }
};

int main() {
	int num;
	cout<<"Enter a number: ";
	cin>>num;
	
	Solution check;
	bool result = check.isPerfectSquare(num);
	
	if (result==true)
	cout<<"Number is a Perfect Square \n";
	
	else
	cout<<"Number is not a Perfect Square \n";
	
	return 0;
}

//run using: 
//g++ perfect_square.cpp -o perfect_square
//./perfect_square