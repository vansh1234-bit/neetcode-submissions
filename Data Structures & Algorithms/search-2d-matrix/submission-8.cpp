class Solution {
public:



bool find(int mid , int target , vector<vector<int>>& matrix){
    // if(matrix.size() == 0) return false ;
int st = 0 ; 
int end = matrix[mid].size() - 1 ;
while(st <= end){
int m = st + (end - st) / 2 ;
if(matrix[mid][m] == target ){
    return true ;
}
else if (matrix[mid][m] > target){
end = m - 1 ;
}
else {
    st = m + 1 ;
}
}
return false ; 
}


    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int st = 0 ;
        int end = matrix.size() - 1  ; 
int n = matrix[0].size() - 1  ; 
        while(st <= end ){
            int mid = st + (end - st ) / 2 ;  
if(matrix[mid][0] <= target && matrix[mid][n] >= target){
 return  find(mid , target , matrix ) ; 
}

else if(matrix[mid][0] > target){
    end = mid - 1 ;
}
else {
    st = mid + 1 ;
}
        }
        return false ; 
    }
};
