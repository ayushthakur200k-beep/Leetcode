class Solution {
    double r, x, y;

public:
    Solution(double radius, double x_center, double y_center) {
        r = radius;
        x = x_center;
        y = y_center;
        srand(time(0));
    }

    vector<double> randPoint() {
        double angle = (double)rand() / RAND_MAX * 2 * acos(-1);
        double radius = r * sqrt((double)rand() / RAND_MAX);

        return {
            x + radius * cos(angle),
            y + radius * sin(angle)
        };
    }
};