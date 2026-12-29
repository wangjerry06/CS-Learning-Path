//Course schedule II
#include<iostream>
#include<vector>
using namespace std;
class Solution {
    int n;
    vector<vector<int>> graph;
    vector<int> indegree;
    vector<int> visited;
    vector<int> res;
public:
    int choosing(int prev){
        for(int i=0;i<n;++i){
            if(indegree[i]==0&&visited[i]==0){
                visited[i]=1;
                for(int next:graph[i]){
                    indegree[next]--;
                }
                res.push_back(i);
                prev++;
            }
        }
        return prev;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        n=numCourses;
        res.clear();
        graph.assign(n,{});
        indegree.assign(n,0);
        visited.assign(n,0);
        for(vector<int> v:prerequisites){
            graph[v[1]].push_back(v[0]);
            indegree[v[0]]++;
        }
        int hL=0;
        while(hL<n){
            int newhL=choosing(hL);
            if(newhL==hL)return {};
            hL=newhL;
        }
        return res;
    }
};