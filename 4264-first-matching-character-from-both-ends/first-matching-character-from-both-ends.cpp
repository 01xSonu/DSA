class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0,j=s.length()-1;
        while(i<j){
            if(s[i]==s[j]){
                return i;
               

            }
            else{
                i++;
                j--;
            }
        }
        if(i==j){
            return i;
        }
        else{
            return -1;
        }
        
    }
};