#include<bits/stdc++.h>
using namespace std;
int main(){
    int n , m;  // vertices and edges 
    cout<< " enter number of vertices and edges";
    cin>> n >>m;
    int adj [ n+1][m+1];

    for(int i=0 ;i<m;i++){
        int u, v;

        cout<<"enter edge:";
        cin>>u >> v;
        adj[u][v]= 1;
        adj[v][u] =1;
    }

    return 0;

    //space complexity = nxn
}