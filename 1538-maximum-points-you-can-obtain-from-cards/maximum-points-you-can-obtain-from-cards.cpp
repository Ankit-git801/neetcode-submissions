class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int rsum=0;
        int n=cardPoints.size();
        for(int i=0;i<k;i++){
            rsum+=cardPoints[i];
        }
        int ans=rsum;
        int lsum=0;
        int sum=0;
        int a=k;
        for(int i=0;i<k;i++){
            lsum+=cardPoints[n-1];
            rsum-=cardPoints[a-1];
            sum=lsum+rsum;
            ans=max(ans,sum);
            n--;
            a--;
        }
        return ans;
    }
};