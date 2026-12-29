class Solution {
public:
    bool isValid(string code) {
        stack<string> st;
        int n = code.size();
        int i = 0;

        while (i < n) {
            if (i > 0 && st.empty()) return false;

            if (code.substr(i, 9) == "<![CDATA[") {
                if (st.empty()) return false;

                int j = code.find("]]>", i + 9);
                if (j == string::npos) return false;

                i = j + 3;
            }
            else if (code.substr(i, 2) == "</") {
                int j = code.find('>', i + 2);
                if (j == string::npos) return false;

                string name = code.substr(i + 2, j - i - 2);

                if (st.empty() || st.top() != name)
                    return false;

                st.pop();
                i = j + 1;
            }
            else if (code[i] == '<') {
                int j = code.find('>', i + 1);
                if (j == string::npos) return false;

                string name = code.substr(i + 1, j - i - 1);

                if (name.empty() || name.size() > 9)
                    return false;

                for (char c : name) {
                    if (c < 'A' || c > 'Z')
                        return false;
                }

                st.push(name);
                i = j + 1;
            }
            else {
                if (st.empty()) return false;
                i++;
            }
        }

        return st.empty();
    }
};