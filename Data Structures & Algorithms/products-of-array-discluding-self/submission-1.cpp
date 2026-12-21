class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
vector<int> prev(nums.size());
vector<int> suffix(nums.size()) ;
int x = 1 ; 
for(int i = 0 ; i < nums.size() ; i++){
prev[i] = x ; 
x *= nums[i] ; 
}
int y = 1 ;
for(int i = nums.size()-1 ; i >= 0 ; i-- ){
suffix[i] = y ;
y *= nums[i] ; 
}
// vector<int> ans(nums.size()) ; 
for(int i = 0 ; i < nums.size() ; i++){
suffix[i] = prev[i] * suffix[i] ; 
}
return suffix ;
    }
};
