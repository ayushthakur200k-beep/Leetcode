class Solution {
public:
    int strongPasswordChecker(string password) {
        int n = password.size();

        bool lower = false, upper = false, digit = false;

        for (char c : password) {
            if (islower(c)) lower = true;
            if (isupper(c)) upper = true;
            if (isdigit(c)) digit = true;
        }

        int missing = !lower + !upper + !digit;

        vector<int> groups;

        for (int i = 0; i < n;) {
            int j = i;

            while (j < n && password[j] == password[i])
                j++;

            if (j - i >= 3)
                groups.push_back(j - i);

            i = j;
        }

        if (n < 6) {
            int replace = 0;

            for (int x : groups)
                replace += x / 3;

            return max(missing, 6 - n);
        }

        int replace = 0;
        int one = 0, two = 0;

        for (int x : groups) {
            replace += x / 3;

            if (x % 3 == 0)
                one++;
            else if (x % 3 == 1)
                two++;
        }

        if (n <= 20)
            return max(missing, replace);

        int remove = n - 20;

        int use = min(remove, one);
        replace -= use;
        remove -= use;

        use = min(remove, two * 2);
        replace -= use / 2;
        remove -= use;

        replace -= remove / 3;

        return (n - 20) + max(missing, replace);
    }
};