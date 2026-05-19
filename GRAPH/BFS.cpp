#include<bits/stdc++.h>
using namespace std;

// space comp ==> O(3N) == o(n)
// time ==> O(n) + O(2E)

vector<int> BFS(int V , vector<int>adj[]){
    vector<int> bfs;
    int vis[V] ={0};
    vis[0] = 1; // zero based indexing

    queue<int> q;
    q.push(0);

    while(!q.empty()){
        int node = q.front();
        q.pop();
        bfs.push_back(node);

        for(auto it : adj[node]){
            if(!vis[it]){
                q.push(vis[it]);
                vis[it] =1;
            }
        }

        return bfs;
    }
}
int main(){

}