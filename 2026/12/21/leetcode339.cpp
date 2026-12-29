//Evaluate Division
#include<iostream>
#include<vector>
#include<utility>
#include<string>
#include<unordered_map>
using namespace std;
unordered_map<string,int> id;
vector<vector<pair<int,double>>> adj;
double res=1;
vector<int> vis;
bool dfs(int u,string target){
    if(u==id[target]) return true;
    vis[u]=1;
    for(int i=0;i<adj[u].size();i++){
        int v=adj[u][i].first;
        double w=adj[u][i].second;
        if(vis[v]) continue;
        if(v==id[target]){
            res*=w;
            return true;
        }
        if(dfs(v,target)){
            res*=w;
            return true;
        }
    }
    return false;
}
bool canReach(string a,string b){
    if(!id.count(a) || !id.count(b)) return false;
    res=1;
    vis.assign(id.size(),0);
    return dfs(id[a],b);
}
class Solution{
    public:
    vector<double> calcEquation(vector<vector<string>>& equations,vector<double>& values,vector<vector<string>>& queries){
        adj.clear();
        id.clear();
        for(int i=0;i<equations.size();i++){
            string a=equations[i][0],b=equations[i][1];
            if(!id.count(a)) id[a]=id.size();
            if(!id.count(b)) id[b]=id.size();
            adj.resize(id.size());
            adj[id[a]].push_back({id[b],values[i]});
            adj[id[b]].push_back({id[a],1.0/values[i]});
        }
        vector<double> ans;
        for(int i=0;i<queries.size();i++){
            if(canReach(queries[i][0],queries[i][1])){
                ans.push_back(res);
            }else{
                ans.push_back(-1.0);
            }
        }
        return ans;
    }
};