#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        
        int count = 0;
        for (int i=0 ; i<grid.size() ; i++)
        {
            for (int j=0 ; j<grid[0].size() ; j++)
            {
                if (grid[i][j]<0)
                count++;
            }
        }
        return count;
    }
};

int main()
{
    int m, n;
    cout<<"Enter number of rows: ";
    cin>>m;

    cout<<"Enter number of columns: ";
    cin>>n;

    vector<vector<int>> grid (m, vector<int>(n, 0));

    cout<<"Enter elements of grid: ";
    for (int i=0 ; i<m ; i++)
    {
        for (int j=0 ; j<n ; j++)
        cin>>grid[m][n];
    }

    Solution obj;
    int result = obj.countNegatives(grid);

    cout<<"Number of Negative Numbers are: "<<result<<endl;

    return 0;
}