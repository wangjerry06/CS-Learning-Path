//Find First and Last Position of Element in Sorted Array
//二分+分治
#include<vector>
using namespace std;
class Solution{
    vector<int> dic(vector<int>& nums,int l,int r,int target){
        if(l==r){
            if(nums[l]!=target)return {-1,-1};
        }
        if(nums[l]==target&&nums[r]==target)return {l,r};
        int m=l+(r-l)/2;
        if(nums[m+1]>target)return dic(nums,l,m,target);
        else if(nums[m]<target)return dic(nums,m+1,r,target);
        else{
            vector<int> L=dic(nums,l,m,target);
            vector<int> R=dic(nums,m+1,r,target);
            return {L[0],R[1]};
        }
    }
    public:
    vector<int> searchRange(vector<int>& nums,int target){
        if(nums.empty())return {-1,-1};
        return dic(nums,0,(int)nums.size()-1,target);
    }
};