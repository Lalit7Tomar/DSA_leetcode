class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> ans(nums.size(),1);
        for(int i=0;i<nums.size();i++){
            for(int j=0;j<i;j++){
                if(nums[j]<nums[i]){
                    ans[i]=max(ans[i],ans[j]+1);
                }
            }
        } 
        int mx=0;
        for(int i=0;i<nums.size();i++){
            mx=max(mx,ans[i]);
        }
        return mx;


    }
};