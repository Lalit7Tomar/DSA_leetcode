class Solution {
public:
    int maxProfit(vector<int>& prices) {
       
        int sum=0;
        int i=0;
            while(i<prices.size()-1){
                while(i+1<prices.size() && prices[i]>=prices[i+1]) i++;
                 if(i==prices.size()) break;
                int buy=prices[i];
                while(i+1<prices.size() && prices[i]<=prices[i+1]) i++;
               int sell=prices[i];
                sum+=(sell-buy);
            }
            return sum;
        
    }
};