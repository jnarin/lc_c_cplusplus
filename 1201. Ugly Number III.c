/*
Problem: 1201. Ugly Number III
Link: https://leetcode.com/problems/ugly-number-iii/
*/


long gcd(long a, long b) {
    while (b != 0) {
        long temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

int nthUglyNumber(int n, int a, int b, int c) {
    long ab = a * b / gcd(a, b);
    long ac = a * c / gcd(a, c);
    long bc = (long)b * (long)c / gcd(b, c);
    long abc = a * bc / gcd(a, bc);

    int l = 1;
    int r = 2e9;
    while (l < r) {
        long m = l + (r - l) / 2;
        long long count = m / a + m / b + m / c - m / ab - m / ac - m / bc + m / abc;
        if (count < n) {
            l = m + 1;
        }
        else {
            r = m;
        }
    }

    return l;
}
