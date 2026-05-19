#include<bits/stdc++.h>
using namespace std;

void dfs(vector<int>adj[] ,vector<int>& vis , int node ,stack<int>&st){
    vis[node] = 1;

    for(auto it: adj[node]){
        if(!vis[it]){
            dfs(adj, vis,it,st);
            
        }

    }
    st.push(node);
    return;
}

vector<int> topoSort(vector<int>adj[] ,int N){
    vector<int>vis(N,0);
    stack<int> st;
    for(int i =0 ;i<N ;i++){
        if(!vis[i]){
            dfs(adj, vis,i ,st);
        }
    }


    vector<int> ans;
    while(!st.empty()){

        int x = st.top();
        st.pop();
        ans.push_back(x);
    }
    
    return ans;
    

}
int main(){
    int N = 6;
    vector<int> adj[N];

    adj[5].push_back(0);
    adj[5].push_back(2);
    adj[4].push_back(0);
    adj[4].push_back(1);
    adj[2].push_back(3);
    adj[3].push_back(1);

    auto ans = topoSort(adj,6);

    for(auto i : ans){
        cout<<i<<" ";
    }
}