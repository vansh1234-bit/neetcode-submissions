class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        set<vector<int>> st ; 
        for(int i = 0 ; i < nums.size() ; i++){
            unordered_map<int, int > mp ;
            int first = nums[i] ; 
            for(int j = i + 1 ; j < nums.size() ; j++){
int target = -(first + nums[j]) ; 
if(mp.find(target) != mp.end()){
   vector<int> a = {first , target , nums[j]} ; 
   sort(a.begin() , a.end()) ; 
   st.insert(a) ; 
}
else {
mp[nums[j]] ++ ; 
}
            }
        }

        vector<vector<int >> ans ; 
        for(auto it : st ){
            ans.push_back(it) ; 
        }
        return ans ; 
    }
};
