/*
Problem: 3884. First Matching Character From Both Ends
Link: https://leetcode.com/problems/first-matching-character-from-both-ends/
*/

int firstMatchingIndex(char* s) {
    int len = strlen(s), i;
    char *left = s, *right = s + len - 1;
    int mid = len >> 1;

    for (i = 0; i <= mid; i++) {
        if (*left == *right) {
            return i;
        }

        left++;
        right--;
    }

    return -1;
}
