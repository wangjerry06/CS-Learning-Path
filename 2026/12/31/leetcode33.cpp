//Search in Rotated Sorted Array
#include<vector>
using namespace std;
class Solution{
    int dic(vector<int>& nums,int l,int r,int target){
        if(l==r){
            if(nums[l]==target)return l;
            else return -1;
        }
        int m=l+(r-l)/2;
        if(target>nums[m])return dic(nums,m+1,r,target);
        else return dic(nums,l,m,target);
    }
    int com(vector<int>& nums,int l,int r,int target){
        if(l==r){
            if(nums[l]!=target)return -1;
            else return l;
        }
        int m=l+(r-l)/2;
        if(nums[m]>nums[l]){
            if(nums[l]<=target&&target<=nums[m])return dic(nums,l,m,target);
            else return com(nums,m+1,r,target);
        }
        else{
            if(nums[m+1]<=target&&target<=nums[r])return dic(nums,m+1,r,target);
            else return com(nums,l,m,target);
        }
    }
    public:
    int search(vector<int>& nums,int target){
        int n=nums.size();
        return com(nums,0,n-1,target);
    }
};