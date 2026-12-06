class Solution {
public:
    long long count(long long prefix, long long n) {
        long long first = prefix, next = prefix + 1;
        long long cnt = 0;

        while (first <= n) {
            cnt += min(n + 1, next) - first;
            first *= 10;
            next *= 10;
        }

        return cnt;
    }

    int findKthNumber(int n, int k) {
        long long curr = 1;
        k--;

        while (k > 0) {
            long long steps = count(curr, n);

            if (steps <= k) {
                curr++;
                k -= steps;
            } else {
                curr *= 10;
                k--;
            }
        }

        return curr;
    }
};