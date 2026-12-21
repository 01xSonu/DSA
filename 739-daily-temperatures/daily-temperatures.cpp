class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n=temperatures.size();
        vector<int> ans(n);
        stack<pair<int,int>>st;
        int ind=-1;
        for(int i=n-1;i>=0;i--){
            ind++;
            while(!st.empty() && st.top().first<=temperatures[i]){
                st.pop();
            }
            if(st.empty()){
                ans[i]=0;
            }
            else{
                ans[i]=ind-st.top().second;
            }
            st.push({temperatures[i],ind});
        }
        return ans;
    }
};