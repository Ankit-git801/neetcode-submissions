class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mpp;
        int n=s.size();
        if(n<1)return 0;
        int j=0;
        int ans=1;
        for(int i=0;i<n;i++){
        mpp[s[i]]++;
            if(mpp[s[i]]>1){
                while(mpp[s[i]]!=1){
                    mpp[s[j]]--;
                    j++;
                }
            }
         ans=max(ans,i-j+1);
        }
        return ans;
    }
};