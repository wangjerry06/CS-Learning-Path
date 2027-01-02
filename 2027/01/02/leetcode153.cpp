//Find Minimum in Rotated Sorted Array
#include<vector>
#include<algorithm>
using namespace std;
class Solution{
    int dic(vector<int>& nums,int l,int r){
        if(l==r)return nums[l];
        int m=l+(r-l)/2;
        if(nums[m]>=nums[0])return dic(nums,m+1,r);
        else return dic(nums,l,m);
    }
    public:
    int findMin(vector<int>& nums){
        return min(nums[0],dic(nums,0,(int)nums.size()-1));
    }
};