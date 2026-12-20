class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int prevTwo = 0;
        int prevOne = 0;
        for (int i = 2; i <= cost.size(); ++i) {
            int current = min(
                prevOne + cost[i - 1],
                prevTwo + cost[i - 2]
            );
            prevTwo = prevOne;
            prevOne = current;
        }

        return prevOne;
    }
};