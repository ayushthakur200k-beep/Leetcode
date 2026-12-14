class Solution {
    vector<vector<int>> rects;
    vector<long long> prefix;
    long long total = 0;

public:
    Solution(vector<vector<int>>& rects) {
        this->rects = rects;

        for (auto& r : rects) {
            long long cnt = 1LL * (r[2] - r[0] + 1) *
                            (r[3] - r[1] + 1);
            total += cnt;
            prefix.push_back(total);
        }

        srand(time(0));
    }

    vector<int> pick() {
        long long k = rand() % total + 1;

        int i = lower_bound(prefix.begin(), prefix.end(), k)
                - prefix.begin();

        long long prev = (i == 0 ? 0 : prefix[i - 1]);
        long long pos = k - prev - 1;

        int width = rects[i][2] - rects[i][0] + 1;

        int x = rects[i][0] + pos % width;
        int y = rects[i][1] + pos / width;

        return {x, y};
    }
};