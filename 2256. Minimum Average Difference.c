/*
Problem: 2256. Minimum Average Difference
Link: https://leetcode.com/problems/minimum-average-difference/
*/

int minimumAverageDifference(int* nums, int numsSize){
    int ans = 0;
    int minDiff = INT_MAX;
    int i;
    long prefix = 0;
    long suffix = 0;

    for (i = 0; i < numsSize; i++){
        suffix += nums[i];
    }

    for (i = 0; i < numsSize; i++){
        prefix += nums[i];
        suffix -= nums[i];
        int prefixAvg = prefix / (i + 1);
        int suffixAvg = (i == numsSize - 1) ? 0 : suffix / (numsSize - i - 1);
        int diff = abs(prefixAvg - suffixAvg);
        if (diff < minDiff){
            ans = i;
            minDiff = diff;
        }
    }

    return ans;
}
