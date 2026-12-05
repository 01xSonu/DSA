class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        string temp="";
        for(int i=0;i<s.length();i++){
            if(st.empty()){
            st.push(s[i]);
            }
            else{
                if((s[i]-'a')==(st.top()-'a'+1)%26 || (s[i]-'a')==(st.top()-'a'+25)%26){
                    st.pop();
                }
                else{
                    st.push(s[i]);
                }
                
            }
        }
        if(st.empty()){
            return temp;
        }
        else{
            while(!st.empty()){
                temp.push_back(st.top());
                st.pop();
            }
            reverse(temp.begin(),temp.end());

            return temp;
        
        }
       

        
    }
};