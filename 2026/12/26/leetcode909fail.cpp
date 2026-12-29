//Snakes and Ladders
#include<iostream>
#include<vector>
using namespace std;
class Solution{
    int n;
    public:
    int snakesAndLadders(vector<vector<int>>& board) {
        n=board.size();
        int total=n*n;
        int res=0;
        int i=n-1,j=0;
        while(locate(i,j)<total){
            ++res;
            int start=locate(i,j);
            int endk=start+6<total?start+6:total;
            pair<int,int> endp=findPos(endk);
            while(true){
                if(board[i][j]!=-1&&board[i][j]>start&&board[i][j]>=start+6){
                    pair<int,int> p=findPos(board[i][j]);
                    i=p.first;
                    j=p.second;
                    break;
                }
                if(i==endp.first&&j==endp.second) break;
                int t=n-1-i;
                if(t%2==0){
                    if(j+1<n) j++;
                    else { i--; j=((n-1-i)%2==1)?n-1:0; }
                }else{
                    if(j-1>=0) j--;
                    else { i--; j=((n-1-i)%2==1)?n-1:0; }
                }
            }
        }
        return res;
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
    int locate(int i, int j){
        int t=n-1-i;
        int pos=(t%2==0)?j:n-1-j;
        return t*n+pos+1;
    }
};
