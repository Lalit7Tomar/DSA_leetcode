class Solution {
public:
      
    
     int uniqueways(int m,int n,vector<vector<int>>& dp){
        // either we have to ove upward or left
       
        if(m==0 && n==0) return 1;
        if(m<0 || n<0) return 0;
        if(dp[m][n]!=-1) return dp[m][n];
        int leftway=uniqueways(m,n-1,dp);
        int upway=uniqueways(m-1,n,dp);
        return dp[m][n]=leftway+upway;
     } 
    int uniquePaths(int m, int n) {
    // recursion 
      vector<vector<int>> dp(m,vector<int>(n,0));
      dp[0][0]=1;
      
      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
          if(i-1>=0) dp[i][j]+=dp[i-1][j];
          if(j-1>=0) dp[i][j]+=dp[i][j-1];
        }
      }
        return dp[m-1][n-1];     
    }
};