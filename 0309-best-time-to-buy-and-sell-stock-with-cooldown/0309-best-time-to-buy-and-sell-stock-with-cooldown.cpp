class Solution {
public:
    int rec(vector<int>& prices,int i,int buy,vector<vector<int>>& dp){
       if(i>=prices.size()) return 0;
             if(dp[i][buy]!=-1) return dp[i][buy];

       int m=0;
       
       if(buy==1){
        int buy=INT_MIN;
        buy=-prices[i]+rec(prices,i+1,0,dp);
        int notbuy=rec(prices,i+1,1,dp);
        m=max(buy,notbuy);
       }
       else{
          int sell=prices[i]+rec(prices,i+2,1,dp);
          int notsellday=rec(prices,i+1,0,dp);
          m=max(sell,notsellday);
       }
       return dp[i][buy]=m;

    }
    int maxProfit(vector<int>& prices) {
       // dp is very powerful
       vector<vector<int>> dp(prices.size(),vector<int>(2,-1));
       return rec(prices,0,1,dp);
    }
};