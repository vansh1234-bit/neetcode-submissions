class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin() , nums.end()) ; 
        set<vector<int>> s ; 
        vector<vector<int>> ans ;

        for(int i = 0 ; i < nums.size() ; i++ ){
            int st =  i + 1  ;
int end = nums.size()-1 ; 
           int  target = -nums[i] ; 
            while(st < end ){
            int sum = nums[st] + nums[end] ; 
if(sum == target ){
vector<int> a = {-target , nums[st] , nums[end]} ;
s.insert(a) ; 
end -- ;
st ++ ; 
}
else if(target < sum ){
    end -- ;
}
else {
    st ++ ; 
}
            }
        }

        for(auto it : s){
            ans.push_back(it) ; 
        }
        return ans ;
    }
};
