class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int k=0;
        int n=nums.size();
        for(int i=0;i<=n;i++) k^=i;
        for(int i=0;i<nums.size();i++) k^=nums[i];
        return k;
    }
};
