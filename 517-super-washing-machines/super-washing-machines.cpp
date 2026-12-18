
class Solution {
public:
    int findMinMoves(vector<int>& machines) {
        int n = machines.size();
        int total = accumulate(machines.begin(), machines.end(), 0);

        if (total % n != 0) return -1;

        int avg = total / n;
        int balance = 0, ans = 0;

        for (int x : machines) {
            int diff = x - avg;
            balance += diff;
            ans = max(ans, max(abs(balance), diff));
        }

        return ans;
    }
};
