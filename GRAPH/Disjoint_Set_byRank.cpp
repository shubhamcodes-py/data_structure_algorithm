// Disjoint Set by Rank
#include<bits/stdc++.h>
using namespace std;

class DisjointSet{
    vector<int> parent , rank ,size ;
public:
     DisjointSet(int n){
        rank.resize(n+1,0);
        size.resize(n+1,1);
        parent.resize(n+1);

        for(int i=0;i<=n ;i++){
            parent[i]= i;
        }

    }


    int find_parent(int node){
        if(parent[node] == node) return node;

        return parent[node] = find_parent(parent[node]);
    }

    void union_by_rank(int u , int v){
         int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);

        if(ulp_u == ulp_v) return;
        else if(rank[ulp_u] < rank[ulp_v] ){
            parent[ulp_u] = ulp_v ;
        }
        else if(rank[ulp_u] > rank[ulp_v]){
            parent[ulp_v] = ulp_u ;
        }
        else{
            parent[ulp_v] = ulp_u;

            rank[ulp_u]++;
        }
    }
    void union_by_size(int u , int v){
        int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);

        if(ulp_u == ulp_v) return;
        else if(size[ulp_u] < size[ulp_v] ){
            parent[ulp_u] = ulp_v ;
            size[ulp_v]+= size[ulp_u];

        }
        else //(size[ulp_u] > size[ulp_v]) && ==
        {
            parent[ulp_v] = ulp_u ;
            size[ulp_u]+= size[ulp_v];
        }
        
    }

};

int main(){
    DisjointSet ds(7);

    ds.union_by_rank(1,2);
    ds.union_by_rank(2,3);
    ds.union_by_rank(4,5);
    ds.union_by_rank(6,7);
    ds.union_by_rank(5,6);

    if(ds.find_parent(3)== ds.find_parent(7)){
        cout<<"they are part of same graph";
    }
    else{
        cout<<" they are not";
    }
    ds.union_by_rank(3,7);
    
}