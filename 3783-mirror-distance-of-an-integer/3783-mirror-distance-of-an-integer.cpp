class Solution {
public:
    int mirrorDistance(int n) {
        // reverse
        int r=0;
        int f=n;
        while(n!=0){
            r=r*10;
            r+=n%10;
            n=n/10;
            
        }
        return abs(r-f);
    }
};