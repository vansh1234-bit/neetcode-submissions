class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> ans ; 
        int st = 1 ;
         int end = numbers.size() ; 
        while(st < end){
            int sum = numbers[st - 1] + numbers[end -1 ] ; 
if(target == sum ){
    ans.push_back(st) ; 
    ans.push_back(end) ;
    break ;
}
else if(target < sum) {
     end -- ;
}
else {
    st ++ ; 
}
        }
        return ans ;
    }
};
