class Solution {
public:
    int digitFrequencyScore(int n) {
        unordered_map<int,int> m;
        while(n!=0){
            int i=n%10;
            m[i]++;
            n=n/10;
        }
        int sum=0;
        for(auto it=m.begin();it!=m.end();it++){
            sum+=it->first*it->second;
        }
        return sum;
    }
};