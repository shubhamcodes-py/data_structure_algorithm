#include<bits/stdc++.h>
using namespace std;


class Solution{
public:
    vector<int> dijkstra(int V, vector<vector<int>> edges, int S) {

            int M  = edges.size();
        //adj list

        vector<pair<int,int>>adj[V];

        for(int i=0;i<M;i++){
            int u = edges[i][0];
            int v = edges[i][1];
            int wt = edges[i][2];
            

            adj[u].push_back({v,wt});
            adj[v].push_back({u,wt});
        }



        // min heap

        priority_queue<pair<int,int>  , vector< pair<int,int>  > , greater<pair<int,int>> > hp;

        vector<int> dis(V, 1e9);

        dis[S] = 0;

        hp.push({0,S});

        while(!hp.empty()){
            auto node = hp.top() ;
            hp.pop();
            int dist_p = node.first ;
            int v = node.second ;

            for(auto it : adj[v]){

                int dist_n = it.second;
                int u = it.first ;

                if(dist_n + dist_p < dis[u]){
                     dis[u] =    dist_n + dist_p ;
                     hp.push({dis[u], u});
                }
            }
        }

        return dis ;
    }
};


int main(){

}