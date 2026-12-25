class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans = 0 ;
        int q = 0 ;
        unordered_map<char , int > mp ;
        for(int i = 0 ; i < s.length() ; i++){
while(mp.find(s[i]) != mp.end()){
    mp.erase(s[q]) ; 
    q ++ ; 
}
mp[s[i]] ++ ; 
ans = max(ans , i - q + 1 ) ; 
        }
     return ans ;
    }
};
