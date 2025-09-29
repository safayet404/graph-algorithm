#include<bits/stdc++.h>
using namespace std;

int main()
{

    int V = 4;

    // Nodes are 0 = A, 1 = B , 2 = C , 3 = D


    vector<vector<pair<int, int>>> adj(V);

    // A -> B (2)

    adj[0].push_back({1, 2});
    adj[1].push_back({0, 2});

    // A -> C (4)

    adj[0].push_back({2, 4});
    adj[2].push_back({0, 4});

    // B -> C (5)

    adj[1].push_back({2, 5});
    adj[2].push_back({1, 5});

    // C -> D (7)

    adj[2].push_back({3, 7});
    adj[3].push_back({2, 7});

    for (int i = 0; i < V; i++)
    {
        cout << i << " -> ";
        for(auto p: adj[i])
        {
            cout << "(" << p.first << ", weight =" << p.second << ")"  ;
        }
        cout << endl;
    }

        return 0;
}