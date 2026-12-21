class Solution {
    vector<long long> prefix;
    long long total;
    mt19937_64 rng;

public:
    Solution(vector<int>& w) : total(0), rng(random_device{}()) {
        for (int x : w) {
            total += x;
            prefix.push_back(total);
        }
    }

    int pickIndex() {
        uniform_int_distribution<long long> dist(1, total);
        long long x = dist(rng);

        return lower_bound(prefix.begin(), prefix.end(), x) - prefix.begin();
    }
};