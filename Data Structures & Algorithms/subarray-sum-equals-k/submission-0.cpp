class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count=0;
        unordered_map<int,int>mp;
        long long sum=0;
        mp[0]=1;
        for(auto x:nums){
            sum+=x;
            long long rem=sum-k;
            if(mp.count(rem)) count+=mp[rem];
            mp[sum]++;
        }
        return count;
    }
};