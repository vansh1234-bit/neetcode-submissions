class Solution {
public:
    int findMin(vector<int> &nums) {
        int st = 0 ;
        int end = nums.size()-1 ; 
        while(st <= end ){
           
         if(nums[st] <= nums[end]){
                return nums[st] ; 
            }

            
int mid = st + (end - st ) / 2 ;

if(nums[mid] >= nums[st] && nums[mid] > nums[end]){
    st = mid + 1 ; 
}
else if(nums[mid] < nums[st] && nums[mid] < nums[end]){
    end = mid ;
}
else {
    return nums[end] ; 
}
        }
        return nums[end] ; 
    }
};
