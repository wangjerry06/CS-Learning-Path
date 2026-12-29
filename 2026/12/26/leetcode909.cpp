//Snakes and Ladders
#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution{
    int n;
    public:
    int snakesAndLadders(vector<vector<int>>& board) {
        n=board.size();
        int total=n*n;
        vector<int> dist(total+1,-1);
        queue<int> q;
        dist[1]=0;
        q.push(1);
        while(!q.empty()){
            int cur=q.front();
            q.pop();
            for(int d=1;d<=6;d++){
                int nxt=cur+d;
                if(nxt>total) break;
                pair<int,int> p=findPos(nxt);
                if(board[p.first][p.second]!=-1) nxt=board[p.first][p.second];
                if(dist[nxt]==-1){
                    dist[nxt]=dist[cur]+1;
                    if(nxt==total) return dist[nxt];
                    q.push(nxt);
                }
            }
        }
        return dist[total];
    }
    private:
    pair<int,int> findPos(int k){
        int z=(k-1)/(n*2), r=(k-1)%(n*2);
        if(r<n){
            return {n-1-z*2, r};
        }else{
            return {n-1-z*2-1, n-(r-n)-1};
        }
    }
};
