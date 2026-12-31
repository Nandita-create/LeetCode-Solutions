//Find Center of Star Graph
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        
        //only comparing first 2 arrays to find common element center
        if (edges[0][0]==edges[1][0] || edges[0][0]==edges[1][1])
        return edges[0][0];

        return edges[0][1];
    }
};

int main()
{
    int n;
    cout<<"Enter the number of vertices: ";
    cin>>n;

    vector<vector<int>> edges(n-1, vector<int>(2));
    
    for (int i=0 ; i<n-1 ; i++)
    {
        cout<<"Enter the edges of the graph: ";
        cin>>edges[i][0]>>edges[i][1];
    }

    Solution star;
    int center = star.findCenter(edges);

    cout<<"The center of the star graph is: "<<center<<endl;

    return 0;
}

//run using: 
//g++ star_graph.cpp -o star_graph
//./star_graph

//Un-Optimised Solution O(N)
/*class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        
        int index = 0;
        int i=0;
        int cnt = 0;
        for (int i=0 ; i<edges.size() ; i++)
        {
            if (find(edges[i].begin(), edges[i].end(), edges[0][index])!=edges[i].end())
            {
                continue;
            }

            index++;
        }

        return edges[0][index];
    }
};*/