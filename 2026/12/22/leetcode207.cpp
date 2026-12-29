//course schedule
#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution {
public:
    vector<vector<int>> graph;//graph[i]:修完 i 之后可以修的课
    vector<int> nums;//nums[i]==1 表示 i 已修完
    vector<int> indegree;//indegree[i]:修 i 还需要先修多少门
    queue<int> q;
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        while(!q.empty()){
            q.pop();
        }
        graph.assign(numCourses,{});
        nums.assign(numCourses,0);
        indegree.assign(numCourses,0);
        for(vector<int> v:prerequisites){
            //要先修 v[1] 才能修 v[0]
            graph[v[1]].push_back(v[0]);
            indegree[v[0]]++;
        }
        for(int i=0;i<numCourses;++i){
            if(indegree[i]==0){
                nums[i]=1;
                q.push(i);
            }
        }
        while(!q.empty()){
            int tp=q.front();
            q.pop();
            for(int num:graph[tp]){
                indegree[num]--;
                if(indegree[num]==0){
                    nums[num]=1;
                    q.push(num);
                }
            }
        }
        for(int i=0;i<numCourses;++i){
            if(nums[i]!=1)return false;
        }
        return true;
    }
};
