class Solution {
public:
    string removeKdigits(string num, int k) {
        if (k == num.length()) {
            return "0";
        }
        stack<char> st;
        string result="";
        int i=0;
        while(i<num.length()) {
                while(!st.empty() && k > 0 && num[i] < st.top()) {
                    st.pop();
                    k--;
                }
                st.push(num[i]);
                i++;
            }
            
        while(k>0){
            st.pop();
            k--;
        }
        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        }
        while(result.length()>0 && result.back()=='0'){
            result.pop_back();
        }
        reverse(result.begin(),result.end());
        if(result.empty()){
            return "0";
        }
        else{
            return result;
        }
        
        
    }
};