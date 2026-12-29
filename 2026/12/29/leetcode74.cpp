//Search a 2D Matrix
#include<vector>
using namespace std;
class Solution{
    public:
    int dicN(vector<vector<int>>& matrix,int l,int r,int target){
        if(l==r)return l;
        int m=l+(r-l)/2;
        if(target>=matrix[m+1][0])return dicN(matrix,m+1,r,target);
        else return dicN(matrix,l,m,target);
    }
    bool dicM(vector<int>& row,int l,int r,int target){
        if(l==r){
            if(row[l]==target)return true;
            else return false;
        }
        int m=l+(r-l)/2;
        if(target<=row[m])return dicM(row,l,m,target);
        else return dicM(row,m+1,r,target);
    }
    bool searchMatrix(vector<vector<int>>& matrix,int target){
        int n=matrix.size();
        int m=matrix[0].size();
        int l=0;
        int i=dicN(matrix,0,n-1,target);
        return dicM(matrix[i],0,m-1,target);
    }
};