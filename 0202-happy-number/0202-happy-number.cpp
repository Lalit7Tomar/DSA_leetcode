class Solution {
public:
    bool isHappy(int n) {
       int starting_no=n;
       bool ans=true;
       set<int> s;
       s.insert(n);
       while(ans!=false){
        int a=0;
        while(n!=0){
            a+=(n%10)*(n%10);
            n=n-(n%10);
            n=n/10;
         
        }
        if(a==1) return true;
        n=a;
        if(s.find(n)!=s.end()) ans=false;
         s.insert(n);

       }
       return ans;
    }
};