class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // this cannot be solve using BS 
//  this is solve using hash map
unordered_map<int , int>mp ;
vector<int> ans ;
for(int i = 0 ; i < nums.size() ; i++){
    auto is = mp.find(target- nums[i]);
if(is == mp.end()){
    mp[nums[i]] = i ; 
}
else {
ans.push_back(is->second) ; 
ans.push_back(i) ;
 sort(ans.begin(), ans.end()) ; 
 return ans ; 
}
}
return ans ; 
    }
};
