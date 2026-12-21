class Solution {
public:
    int maxArea(vector<int>& heights) {
        int st = 0 ;
        int end = heights.size() - 1 ; 
        int max_water = 0 ;
        while(st < end ){
            int water_store = 0 ;
          if(heights[st] < heights[end]){
water_store = (end -st) * heights[st] ; 
st ++ ; 
          }
          else {
water_store = (end-st) * heights[end] ; 
end -- ;
          }
        max_water = max(max_water ,water_store ) ;   
        }
return max_water ; 
    }
};
