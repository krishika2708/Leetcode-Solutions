
class Solution {
public:
    long long countSubarrays(vector<int>& nums) {

        vector<tuple<int, int, long long>> prev;
        long long ans = 0;

        for (int x : nums) {

            vector<tuple<int, int, long long>> curr;

            curr.push_back({x, x, 1});

            for (auto &[a, g, cnt] : prev) {

                int newAnd = a & x;
                int newGcd = gcd(g, x);

                if (!curr.empty() &&
                    get<0>(curr.back()) == newAnd &&
                    get<1>(curr.back()) == newGcd) {

                    get<2>(curr.back()) += cnt;
                }
                else {
                    curr.push_back({newAnd, newGcd, cnt});
                }
            }

            for (auto &[a, g, cnt] : curr) {
                if (a == g) {
                    ans += cnt;
                }
            }

            prev = curr;
        }

        return ans;
    }
};
