class Solution {
public:
   
    int rob(vector<int>& nums) {
        /*
          no two adjacent should be stolen
           f(n)=arr[n]+f(n-2);
           or
           f(n)=f(n-1);
            t.c=o(2^n);
        */
      
       vector<int> dp(nums.size(),0);
       dp[0]=nums[0];
       for(int i=1;i<nums.size();i++){
         int pick=nums[i];
         if(i>1) pick=dp[i-2]+pick;
         int notpick=dp[i-1];
         dp[i]=max(pick,notpick);
       }
        return dp[nums.size()-1];
    }
};