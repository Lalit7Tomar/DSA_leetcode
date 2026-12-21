class Solution {
public:
    int trap(vector<int>& height) {
       int mx=INT_MIN;
       int mxindx;
       for(int i=0;i<height.size();i++){
        mx=max(mx,height[i]);
        if(mx==height[i]) mxindx=i;
       }
       int i=0;
       int sum=0;
       while(i<mxindx){
        int ele=height[i];
        i++;
        while(height[i]<ele){
          sum+=ele-height[i];
          i++;
        }
       }
       i=height.size()-1;
       while(i>mxindx){
        int ele=height[i];
        i--;
        while(height[i]<ele){
          sum+=ele-height[i];
          i--;
        }
       }
       return sum;
           }
};