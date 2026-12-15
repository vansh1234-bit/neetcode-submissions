class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // this cannot be solve using BS 
//  this is solve using hash map
unordered_map<int , int>mp ;
vector<int> ans ;
for(int i = 0 ; i < nums.size() ; i++){
if(mp.find(target - nums[i]) == mp.end()){
    mp[nums[i]] = i ; 
}
else {
    auto it = mp.find(target - nums[i]) ;
ans.push_back(it->second) ; 
ans.push_back(i) ;
 sort(ans.begin(), ans.end()) ; 
 return ans ; 
}
}
return ans ; 
    }
};
