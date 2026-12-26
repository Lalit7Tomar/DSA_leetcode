class Solution {
public:
    int recursion(vector<int>& nums,int index,set<int>& robbed,vector<int>& dp){
      // index i
      if(index>=nums.size()) return 0;
      if(dp[index]!=-1) return dp[index];
          int rob=0; // index i,and i+1 is already robbed
          if(robbed.find((index+1)%nums.size())==robbed.end()){
                       robbed.insert(index);

           rob=nums[index]+recursion(nums,index+2,robbed,dp);
                      robbed.erase(index);

          }
          int notrob=recursion(nums,(index+1),robbed,dp);
        return dp[index]=max(rob,notrob);
        
    }
    int rob(vector<int>& nums) {
        //if i rob house  at index i,i+2,{}
        // if i am at indexx i,hen u have 2 choices
        // choice1->i can rob house at inde i,move to index i+2
                
        // choice 2->i do not rob house,then move to i+1.
        // 6 houses,1,4,6,.set  data structure
        if(nums.size()==0) return 0;
        if(nums.size()==1) return nums[0];
              set<int> robbed;
         robbed.insert(0);
         set<int> notrobbed;
          vector<int> dp(nums.size(),-1);
                    vector<int> ap(nums.size(),-1);

        dp[0]=max((nums[0]+recursion(nums,2,robbed,dp)),(recursion(nums,1,notrobbed,ap)));
        return dp[0];
    }
};