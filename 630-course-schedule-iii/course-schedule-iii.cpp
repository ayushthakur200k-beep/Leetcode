class Solution {
public:
    int scheduleCourse(vector<vector<int>>& courses) {
        sort(courses.begin(), courses.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] < b[1];
             });

        priority_queue<int> pq;
        int total = 0;

        for (auto& course : courses) {
            int duration = course[0];
            int deadline = course[1];

            if (total + duration <= deadline) {
                total += duration;
                pq.push(duration);
            }
            else if (!pq.empty() && pq.top() > duration) {
                total -= pq.top();
                pq.pop();

                total += duration;
                pq.push(duration);
            }
        }

        return pq.size();
    }
};