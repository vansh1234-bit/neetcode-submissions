class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> ans(temperatures.size()) ;
        stack<int> st ; 
        for(int i = temperatures.size()-1 ; i >= 0 ; i--){
            while(!st.empty() && temperatures[st.top()] <= temperatures[i]){
                st.pop() ; 
            }
            if(!st.empty() && temperatures[st.top()] > temperatures[i]){
                ans[i] =  st.top() - i ;
                st.push(i) ; 
            }
             if(st.empty()){
              ans[i] = 0 ;
              st.push(i) ; 
            }
        }
        return ans ; 
    }
};
