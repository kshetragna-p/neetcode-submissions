class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>>st;
        for(int i=0;i<nums.size();i++){
            set<int>hs;
            for(int j=i+1;j<nums.size();j++){
                int need=-(nums[i]+nums[j]);
                if(hs.count(need)){
                    vector<int>temp={nums[i],nums[j],need};
                    sort(temp.begin(),temp.end());
                    st.insert(temp);
                }
                hs.insert(nums[j]);
            }

        }
        vector<vector<int>>ans(st.begin(),st.end());
        return ans;

    }
};
