class Solution {
public:
    long long power(long long b, int e) {
        long long r = 1;
        while (e--) r = r * b % 1000000007;
        return r;
    }

    int countValidStrings(int n, int k) {
        return (power(26, k) * power(25, n-k)) % 1000000007;
    }
};