class Solution {
public:
    vector<int> dp;
    int r(int n){
       if(n==1) return 1;
      if(n==0) return 1;
      if(dp[n-1]!=-1) return dp[n-1];
      return dp[n-1]=r(n-1)+r(n-2);
    }
    int climbStairs(int n) {
      for(int i=0;i<n;i++){
        dp.push_back(-1);
      }
      return r(n);
    }
};