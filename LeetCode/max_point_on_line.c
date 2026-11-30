
class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int n = points.size();

        if (n <= 2)
            return n;

        int ans = 1;

        for (int i = 0; i < n; i++) {
            map<pair<int, int>, int> mp;

            int same = 0;
            int best = 0;

            for (int j = i + 1; j < n; j++) {
                int dx = points[j][0] - points[i][0];
                int dy = points[j][1] - points[i][1];

                // Duplicate points
                if (dx == 0 && dy == 0) {
                    same++;
                    continue;
                }

                int g = gcd(abs(dx), abs(dy));

                dx /= g;
                dy /= g;

                // Keep slope representation consistent
                if (dx < 0) {
                    dx = -dx;
                    dy = -dy;
                }

                mp[{dx, dy}]++;

                best = max(best, mp[{dx, dy}]);
            }

            ans = max(ans, best + same + 1);
        }

        return ans;
    }
};
