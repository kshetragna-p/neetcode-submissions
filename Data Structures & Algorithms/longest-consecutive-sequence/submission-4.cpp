class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        int longest=0;
        for(auto x:st){
            if(!st.count(x-1)){
                long long cur=x;
                int count=1;
                while(st.count(cur+1)){
                    cur++;
                    count++;
                }
                longest=max(longest,count);
            }
        }
        return longest;

    }
};
