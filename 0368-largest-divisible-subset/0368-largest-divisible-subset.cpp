class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
       sort(nums.begin(),nums.end());
       // []
       // size,previous 
       vector<int> dp(nums.size(),1);
       vector<int> previous(nums.size(),-1);
       int maxindx=-1;
       int maxlen=0;
       for(int i=0;i<nums.size();i++){
          for(int j=0;j<i;j++){
            if(nums[i]%nums[j]==0 && dp[j]+1>dp[i]){
                previous[i]=j;
                dp[i]=dp[j]+1;
            } 
            if(dp[i]>maxlen){
                maxlen=dp[i];
                maxindx=i;
            }
          }
       }
       if(nums.size()==1) return {nums[0]};
       vector<int> ans;
       for(int i=maxindx;i!=-1;i=previous[i]){
          ans.push_back(nums[i]);
       }
       return ans;
    }
};