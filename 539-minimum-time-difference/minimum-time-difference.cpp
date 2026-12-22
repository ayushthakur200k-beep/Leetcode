class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        vector<int> minutes;

        for (string& s : timePoints) {
            int h = stoi(s.substr(0, 2));
            int m = stoi(s.substr(3, 2));
            minutes.push_back(h * 60 + m);
        }

        sort(minutes.begin(), minutes.end());

        int ans = 1440;

        for (int i = 1; i < minutes.size(); i++)
            ans = min(ans, minutes[i] - minutes[i - 1]);

        ans = min(ans, 1440 - minutes.back() + minutes.front());

        return ans;
    }
};