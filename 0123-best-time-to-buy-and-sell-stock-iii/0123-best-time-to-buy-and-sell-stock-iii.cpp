class Solution {
public:
    int rec(int i,vector<int>& prices,int canbuy,int rem,vector<vector<vector<int>>>& dp){
      if(i==prices.size() || rem==0) return 0;
      if(dp[i][canbuy][rem]!=-1) return dp[i][canbuy][rem];
       int max1=0;
       if(canbuy){
        int buy=-prices[i]+rec(i+1,prices,0,rem,dp);
        int notbuy=rec(i+1,prices,1,rem,dp);
        max1=max(buy,notbuy);
       }
       else{
        int sell=prices[i]+rec(i+1,prices,1,rem-1,dp);
        int notsell=rec(i+1,prices,0,rem,dp);
        max1=max(sell,notsell);
       }
       return dp[i][canbuy][rem]=max1;
    }
    int maxProfit(vector<int>& prices) {
      vector<vector<vector<int>>> dp(prices.size(), vector<vector<int>>(2, vector<int>(3, -1)));  

       return rec(0,prices,1,2,dp); 
    }
};