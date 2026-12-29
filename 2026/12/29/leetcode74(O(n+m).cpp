//Searching a 2D Matrix
#include<vector>
using namespace std;
class Solution{
    public:
    bool searchMatrix(vector<vector<int>>& matrix,int target){
        if(target<matrix[0][0])return false;
        int n=matrix.size();
        int m=matrix[0].size();
        int i=0;
        while(i+1<n&&matrix[i+1][0]<target){
            ++i;
        }
        int j=0;
        while(j<m){
            if(matrix[i][j]==target)return true;
            ++j;
        }
        return false;
    }
};