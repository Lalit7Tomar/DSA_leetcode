class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans=0;
        for(int i=2;i<nums.size();i++){
           int r=i-1;
           int l=0;
           while(l<r){
           if(nums[l]+nums[r]>nums[i]){
            
              ans+=(r-l);
              r--;
           }
           else{
            l++;
           }
           }
        }
        return ans;
    }
};