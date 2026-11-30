class Solution {
public:
    int lengthLongestPath(string input) {
        vector<int> length(1, 0);
        int ans = 0;

        int i = 0;

        while (i < input.size()) {
            int depth = 0;

            while (i < input.size() && input[i] == '\t') {
                depth++;
                i++;
            }

            int start = i;

            while (i < input.size() && input[i] != '\n')
                i++;

            string name = input.substr(start, i - start);

            if (depth + 1 >= length.size())
                length.resize(depth + 2);

            length[depth + 1] = length[depth] + name.size();

            if (name.find('.') != string::npos)
                ans = max(ans, length[depth + 1] + depth);

            if (i < input.size())
                i++;
        }

        return ans;
    }
};