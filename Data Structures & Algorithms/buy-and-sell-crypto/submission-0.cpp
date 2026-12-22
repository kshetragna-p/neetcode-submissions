class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int minp=prices[0],maxp=0;
        for(auto x:prices){
            int profit=x-minp;
            maxp=max(maxp,profit);
            minp=min(minp,x);
        }
        return maxp;
    }
};
