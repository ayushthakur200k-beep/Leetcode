class Solution {
public:
    unordered_map<string, vector<pair<string, double>>> graph;

    bool dfs(string current, string target,
             unordered_set<string>& visited, double& ans) {

        if (current == target)
            return true;

        visited.insert(current);

        for (auto [next, value] : graph[current]) {
            if (visited.count(next))
                continue;

            ans *= value;

            if (dfs(next, target, visited, ans))
                return true;

            ans /= value;
        }

        return false;
    }

    vector<double> calcEquation(
        vector<vector<string>>& equations,
        vector<double>& values,
        vector<vector<string>>& queries) {

        for (int i = 0; i < equations.size(); i++) {
            string a = equations[i][0];
            string b = equations[i][1];

            graph[a].push_back({b, values[i]});
            graph[b].push_back({a, 1.0 / values[i]});
        }

        vector<double> ans;

        for (auto& q : queries) {
            string a = q[0];
            string b = q[1];

            if (!graph.count(a) || !graph.count(b)) {
                ans.push_back(-1.0);
                continue;
            }

            unordered_set<string> visited;
            double value = 1.0;

            if (dfs(a, b, visited, value))
                ans.push_back(value);
            else
                ans.push_back(-1.0);
        }

        return ans;
    }
};