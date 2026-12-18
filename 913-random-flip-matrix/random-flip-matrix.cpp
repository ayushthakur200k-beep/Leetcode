
class Solution {
    int m, n, total;
    unordered_map<int, int> mp;
    mt19937 rng{random_device{}()};

public:
    Solution(int m, int n) {
        this->m = m;
        this->n = n;
        total = m * n;
    }

    vector<int> flip() {
        uniform_int_distribution<int> dist(0, total - 1);
        int x = dist(rng);

        total--;

        int idx = mp.count(x) ? mp[x] : x;
        int last = mp.count(total) ? mp[total] : total;

        mp[x] = last;

        return {idx / n, idx % n};
    }

    void reset() {
        total = m * n;
        mp.clear();
    }
};
