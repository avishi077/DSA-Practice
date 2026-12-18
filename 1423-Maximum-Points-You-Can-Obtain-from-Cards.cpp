class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int sum=0;
        int l=-1;
        int r=cardPoints.size()-1;
        int rsum=0;
        int lsum=0;
        for(int i=0;i<k;i++){
            lsum+=cardPoints[i];
            l++;
        }
        sum=lsum;
        int cursum=0;
        rsum=lsum;
        while(k!=0){
            cursum=rsum-cardPoints[l];
            l--;
            rsum=cursum+cardPoints[r];
            sum=max(sum, rsum);
            r--;
            k--;
        }

        return sum;
    }
};