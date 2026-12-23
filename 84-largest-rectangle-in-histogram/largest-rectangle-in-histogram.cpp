class Solution {
public:
    int largestRectangleArea(vector<int>& height) {
        stack<int>st;
        int maxarea=0;
        int nse,pse;
        for(int i=0;i<height.size();i++){
            while(!st.empty() && height[st.top()]>=height[i]){
                int ele=height[st.top()];
                st.pop();
                nse=i;
                if(st.empty()){
                    pse=-1;
                }
                else{
                    pse=st.top();
                }
                maxarea=max(maxarea,ele*(nse-pse-1));

                 
            }
            st.push(i);
            
        }
        while(!st.empty()){
                nse=height.size();
                int ele=height[st.top()];
                st.pop();
                if(st.empty()){
                    pse=-1;
                }
                else{
                    pse=st.top();
                }
                maxarea=max(maxarea,ele*(nse-pse-1));
            }
        return maxarea;
    }
};