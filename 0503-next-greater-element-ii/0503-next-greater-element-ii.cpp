class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        stack<int> s;
        

        vector<int> nextgreaterelement2(nums.size(),-1);
        for(int i=nums.size()-1;i>=0;i--){
            s.push(nums[i]);
        }
        for(int i=nums.size()-1;i>=0;i--){
            while(!s.empty() && s.top()<=nums[i]) s.pop();
            if(s.empty()) nextgreaterelement2[i]=-1;
            else nextgreaterelement2[i]=s.top();
            s.push(nums[i]);
        }
        return nextgreaterelement2;
    }
};