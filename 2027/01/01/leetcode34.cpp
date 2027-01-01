//Find First and Last Position of Element in Sorted Array
#include<vector>
using namespace std;
class Solution{
    int findL(vector<int>& nums,int l,int r,int target){
        if(l==r){
            if(nums[l]==target)return l;
            else return -1;
        }
        int m=l+(r-l)/2;
        if(nums[m]>=target)return findL(nums,l,m,target);
        else return findL(nums,m+1,r,target);
    }
    int findR(vector<int>& nums,int l,int r,int target){
        if(l==r){
            if(nums[l]==target)return l;
            else return -1;
        }
        int m=l+(r-l)/2;
        if(nums[m+1]<=target)return findR(nums,m+1,r,target);
        else return findR(nums,l,m,target);
    }
    public:
    vector<int> searchRange(vector<int>& nums,int target){
        int n=nums.size();
        if(n==0)return {-1,-1};
        return {findL(nums,0,n-1,target),findR(nums,0,n-1,target)};
    }
};