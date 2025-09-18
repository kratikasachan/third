#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    map<pair<int,int>, int> id;   // unique id for each point
    vector<pair<int,int>> pts;
    vector<vector<int>> adj;
    int V = 0;

    vector<pair<int,int>> edges;

    for(int i=0;i<n;i++){
        int x1,y1,x2,y2;
        cin >> x1 >> y1 >> x2 >> y2;
        pair<int,int> p1={x1,y1}, p2={x2,y2};

        if(!id.count(p1)){ id[p1]=V++; pts.push_back(p1); adj.push_back({}); }
        if(!id.count(p2)){ id[p2]=V++; pts.push_back(p2); adj.push_back({}); }

        int u=id[p1], v=id[p2];
        adj[u].push_back(v);
        adj[v].push_back(u);
        edges.push_back({u,v});
    }

    int E=n; // number of edges
    vector<int> vis(V,0);
    int C=0;

    for(int i=0;i<V;i++){
        if(!vis[i]){
            C++;
            queue<int> q;
            q.push(i);
            vis[i]=1;
            while(!q.empty()){
                int u=q.front(); q.pop();
                for(int v:adj[u]){
                    if(!vis[v]){
                        vis[v]=1;
                        q.push(v);
                    }
                }
            }
        }
    }

    // Euler formula: ClosedShapes = E - V + C
    cout << (E - V + C) << "\n";

    return 0;
}