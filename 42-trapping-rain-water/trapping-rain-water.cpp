class Solution {
public:
    vector<int> left(vector<int>& height){
        vector<int> preMax(height.size());
        preMax[0]=height[0];
        for(int i=1;i<height.size();i++){
            preMax[i]=max(preMax[i-1],height[i]);
        }
        return preMax;

    }
    vector<int> right(vector<int>& height){
        vector<int> sufMax(height.size());
        sufMax[height.size()-1]=height[height.size()-1];
        for(int i=height.size()-2;i>=0;i--){
            sufMax[i]=max(sufMax[i+1],height[i]);
        }
        return sufMax;
        
    }
    int trap(vector<int>& height) {
        int total=0;
        vector<int> leftmax=left(height);
        vector<int> rightmax=right(height);
        for(int i=0;i<height.size();i++){
            if(height[i]<leftmax[i] && height[i]<rightmax[i]){
                total=total+min(leftmax[i],rightmax[i])-height[i];
            }
        }
        return total;
        
    }
};