class Solution {
public:
    vector<int>findNSE(vector<int>& arr){
        stack<int>st;
        vector<int>nse(arr.size());
        for(int i=arr.size()-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            if(st.empty()){
                nse[i]=arr.size();
            }
            else{
                nse[i]=st.top();
            }
            st.push(i);
        }
        return nse;
    }
    vector<int>findPSEE(vector<int>& arr){
        stack<int>st;
        vector<int>psee(arr.size());
        for(int i=0;i<arr.size();i++){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            if(st.empty()){
                psee[i]=-1;
            }
            else{
                psee[i]=st.top();
            }
            st.push(i);
        }
        return psee;
    }
    int sumSubarrayMins(vector<int>& arr) {
        long long total=0;
        vector<int>nse=findNSE(arr);
        vector<int>psee=findPSEE(arr);
        int mod=(1e9+7);
        for(int i=0;i<arr.size();i++){
            long long left=i-psee[i];
            long long right=nse[i]-i;
            total=(total+(left*right*arr[i]*1LL)%mod)%mod;
        }
        return total;
        
    }
};