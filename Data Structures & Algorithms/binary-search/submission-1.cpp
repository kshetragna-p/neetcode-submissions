class Solution {
public:
int bs(vector<int>&nums,int low,int high,int tar){
    int mid=low+(high-low)/2;
    if (low>high) return -1;
    if(nums[mid]==tar) return mid;
    if (nums[mid]<tar) return bs(nums,low+1,high,tar);
    return bs(nums,low,high-1,tar);
}
    int search(vector<int>& nums, int target) {
        return bs(nums,0,nums.size()-1,target);
    }
};
