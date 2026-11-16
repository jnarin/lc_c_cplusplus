/*
Problem: 2243. Calculate Digit Sum of a String
Link: https://leetcode.com/problems/calculate-digit-sum-of-a-string/
*/
char* digitSum(char* s, int k) {
    int len = strlen(s);
    char temp[105];
    
    while (len > k) {
        int write_idx = 0;
        
        for (int i = 0; i < len; i += k) {
            int sum = 0;
            for (int j = i; j < i + k && j < len; j++) {
                sum += s[j] - '0';
            }
            write_idx += sprintf(temp + write_idx, "%d", sum);
        }
        
        temp[write_idx] = '\0';
        strcpy(s, temp);
        len = write_idx;
    }
    
    return s;
}
