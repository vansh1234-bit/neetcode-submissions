class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {

unordered_map<int , int > mp ;
for(int i = 0 ; i < position.size() ; i++){
mp[position[i]] = speed[i] ; 
}
// sort the position array  
sort(position.begin() , position.end()) ; 

vector<double> time(position.size()) ; 
for(int i = 0 ; i < position.size() ; i++){
time[i] =   double(target - position[i]) /  mp[position[i]] ;  
}

int fleet = 0 ;
double last = time[time.size() - 1 ] ; 
for(int i = time.size()-2 ; i >= 0 ; i--){
if(last < time[i]){
    fleet ++ ; 
    last = time[i] ; 
}
else if(last >= time[i]){
    continue ; 
}

}

return fleet + 1 ; 
 
    }
};
