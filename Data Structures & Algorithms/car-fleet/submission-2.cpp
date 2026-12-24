class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
//         stack<double> st ; 
// int fleet = 0 ;
//     for(int i = 0 ; i < speed.size() ; i++){
//        double time_taken = (double) (target - position[i]) / speed[i] ; 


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
bool lastDone =  false ;
double last = time[time.size() - 1 ] ; 
for(int i = time.size()-2 ; i >= 0 ; i--){
if(last < time[i]){
    fleet ++ ; 
    last = time[i] ; 
}
else if(last >= time[i]){
    lastDone = true ;
    continue ; 
}

}

return fleet + 1 ; 

// if(!st.empty() && st.top() < time_taken ){
// fleet ++ ; 
// st.pop() ; 
// st.push(time_taken) ; 
// }

//   if(st.empty()){
// st.push(time_taken) ; 
//   }
//         }
//         if(!st.empty()) fleet ++ ;
//         return fleet ; 
    }
};
