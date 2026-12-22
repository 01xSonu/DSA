class Solution {
public:
    int minDeletion(string s, int k) {
        int cnt=0;
        map<char,int>mpp;
        for(int i=0;i<s.length();i++){
            mpp[s[i]]++;
        }
        if(mpp.size()==k || mpp.size()<k){
            return 0;
        }
        else if(mpp.size()>k){
            while(mpp.size()>k){
                auto it=mpp.begin();
                for(auto temp=mpp.begin();temp!=mpp.end();temp++){
                    if(temp->second<it->second){
                        it=temp;
                    }
                }
                cnt=cnt+it->second;
                mpp.erase(it);
            }
        }
        return cnt;

    }
};