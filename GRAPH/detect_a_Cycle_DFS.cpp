#include<bits/stdc++.h>
using namespace std;

bool dfs( int vis[], vector<int> adj[], int src ,int parent ){
    int node = src ;
    vis[node] = 1;
    for(auto it : adj[node]){
        if(!vis[it]){
            
            if(dfs(vis, adj , it , node)==true){
                return true; //  because eventually ho sakta h recursion krte hue aage kahin cycle detect ho jaye
            }
        }
        else if(parent!= it){
            return true;
        }

        
    }
    return false;

}

int main(){
    vector<int> adj[7];
    
    int vis[7]={0};


}