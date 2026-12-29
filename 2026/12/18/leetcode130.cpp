//Surronding Regions
#include<iostream>
#include<vector>
#include<deque>
using namespace std;
struct loc{
    int x;
    int y;
};
class Solution{
    deque<loc> q;
    int n;
    int m;
    public:
    void bfs(loc p,vector<vector<char>>& board){
        board[p.x][p.y]='S';
        q.push_back(p);
        while(!q.empty()){
            loc f=q.front();
            q.pop_front();
            if(f.y<n-1&&board[f.x][f.y+1]=='O'){
                board[f.x][f.y+1]='S';
                q.push_back({f.x,f.y+1});
            }
            if(f.y>0&&board[f.x][f.y-1]=='O'){
                board[f.x][f.y-1]='S';
                q.push_back({f.x,f.y-1});
            }
            if(f.x<m-1&&board[f.x+1][f.y]=='O'){
                board[f.x+1][f.y]='S';
                q.push_back({f.x+1,f.y});
            }
            if(f.x>0&&board[f.x-1][f.y]=='O'){
                board[f.x-1][f.y]='S';
                q.push_back({f.x-1,f.y});
            }
        }
    }
    void solve(vector<vector<char>>& board){
        n=board[0].size();
        m=board.size();
        for(int x=0;x<m;++x){
            for(int y=0;y<n;++y){
                if((x==0||y==0||x==m-1||y==n-1)&&board[x][y]=='O'){
                    loc p={x,y};
                    bfs(p,board);
                }
            }
        }
        for(int x=0;x<m;++x){
            for(int y=0;y<n;++y){
                if(board[x][y]=='S')board[x][y]='O';
                else if(board[x][y]=='O')board[x][y]='X';
            }
        }
    }
};