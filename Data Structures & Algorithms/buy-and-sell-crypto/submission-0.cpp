class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0 ; 
        int overALL = 0 ; 
        int entry = INT_MAX ;  
        for(int i = 0 ; i < prices.size() ; i++){
            if(entry > prices[i]){
                entry = prices[i] ; 
            }
            else if(entry < prices[i]){
                profit = prices[i] - entry  ;
                overALL = max(overALL , profit) ; 
            }
        }

        return overALL ; 
    }
};
