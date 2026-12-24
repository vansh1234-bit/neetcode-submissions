class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<string> st ; 
        for(int i = tokens.size() - 1 ; i >= 0  ; i--){
            st.push(tokens[i]) ; 
        }
        int ans ;
       while(!st.empty() && st.size() > 1 ){
int  f_number = stoi (st.top() ); 
st.pop() ; 
int s_number = stoi(st.top()) ; 
st.pop() ; 
string operation =  st.top() ;  


if(operation == "+"){
    int result = f_number + s_number ; 
    ans = result ;  
    st.push(to_string(result)) ; 
    continue  ; 
}
else if(operation == "-"){
    int result = f_number - s_number ; 
    ans = result ;  
    st.push(to_string(result)) ; 
  continue  ; 
}
else if(operation == "*"){
    int result = f_number * s_number ; 
    ans = result ;  
    st.push(to_string(result)) ; 
   continue  ; 
}
else if(operation == "/"){
    int result = f_number / s_number ; 
    ans = result ;  
    st.push(to_string(result)) ; 
    continue   ; 
}
}
return ans ; 
    }
};
