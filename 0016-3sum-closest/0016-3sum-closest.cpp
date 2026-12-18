class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
       sort(nums.begin(),nums.end());
       int closestdiff=INT_MAX;
       int closestsum=0;
       for(int i=0;i<nums.size();i++){
        int j=i+1;
        int k=nums.size()-1;
        while(j<k){
            if(abs((nums[i]+nums[j]+nums[k])-target)<closestdiff){
                 closestdiff=abs((nums[i]+nums[j]+nums[k])-target);
                 closestsum=nums[i]+nums[j]+nums[k];
            }
            if(nums[i]+nums[j]+nums[k]==target) break;
            else if(nums[i]+nums[j]+nums[k]>target) k--;
            else{
                j++;
            }
        }

       } 
       return closestsum;
    }
};