class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
       unordered_map<int,int> m;
       int ind1;
       int ind2;
       for(int i=0;i<numbers.size();i++){
         if(m.find(target - numbers[i])!=m.end()){
            ind1=m[target-numbers[i]];
            ind2=i;
            break;
         }
         m[numbers[i]]=i;
       }
       return {ind1+1,ind2+1};
    }
};