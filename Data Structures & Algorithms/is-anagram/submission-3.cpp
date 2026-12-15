class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false ;
int ans[26]  = {0}; 
for(auto it : s){
    ans[it - 'a'] ++ ; 
}
for(auto itt : t ){
    ans[itt - 'a'] -- ;
    if(ans[itt-'a'] < 0 ) return false ;
}
return true  ;
    }
};
