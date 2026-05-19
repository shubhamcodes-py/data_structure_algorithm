#include<bits/stdc++.h>
using namespace std;

vector<int> dijkstra(int V , vector<vector<int>> adj[] ,int S){

    set<pair<int,int>> st;
    st.insert({0,S});
    vector<int> dis(V, 1e9);

    dis[S] = 0;

    while(!st.empty()){
        auto it = *(st.begin()) ; // st.begin --> iterator ///   *() dereference hokar sidha element ki value deta h

        int node = it.second;
        int dist = it.first;

        st.erase(it);


        for(auto i : adj[node]){
            int adjNode = i[0];
            int edgeW = i[1];


                if(dist + edgeW < dis[adjNode]){

                    if(dis[adjNode] != 1e9)
                        st.erase({dis[adjNode], adjNode});


                        dis[adjNode] = dist + edgeW ;
                        st.insert({dis[adjNode] ,adjNode });
                    
                }
        }




        

    }

    return dis ;
}
int main(){

  ///  adj [] = { {{adjacent_node of 0 , weight}} , }
}