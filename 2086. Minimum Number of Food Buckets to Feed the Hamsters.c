/*
Problem: 2086. Minimum Number of Food Buckets to Feed the Hamsters
Link: https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/
*/

int minimumBuckets(char* hamsters) {
    int len = strlen(hamsters), i;

    for (i = 0; i < len; i++) {
        if (hamsters[i] == 'H') {
            if (i > 0 && hamsters[i - 1] == 'F') {
                continue;
            }

            if (i + 1 < len && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'F';
            } else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'F';
            } else {
                return -1;
            }
        }
    }
    
    int ans = 0;

    for (i = 0; i < len; i++) {
        ans += hamsters[i] == 'F';
    }

    return ans;
}
