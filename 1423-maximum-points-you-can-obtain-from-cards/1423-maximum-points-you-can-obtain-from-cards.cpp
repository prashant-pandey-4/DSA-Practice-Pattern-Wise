class Solution {
public:
    int maxScore(vector<int>& cardsPoints, int k) {
        int n=cardsPoints.size();
        int leftSum=0;
        int rightSum=0;

        int maxSum=0;
        for(int i=0;i<k;i++){
            leftSum += cardsPoints[i];
            maxSum = max(maxSum,leftSum);
        }
// 
        for(int i=0;i<k;i++){
            leftSum -= cardsPoints[k-1-i];
            rightSum += cardsPoints[n-1-i];
            maxSum = max(maxSum,leftSum+rightSum);
        }
        return maxSum;
    }
};