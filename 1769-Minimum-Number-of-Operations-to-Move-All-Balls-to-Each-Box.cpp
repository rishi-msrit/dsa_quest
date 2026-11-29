class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n = boxes.size();
        vector<int> leftCost(n, 0);
        vector<int> rightCost(n, 0);

        int ballsOnLeft = 0;
        for (int i = 1; i < n; ++i) {
            if (boxes[i - 1] == '1') 
                ballsOnLeft++;
            leftCost[i] = leftCost[i - 1] + ballsOnLeft;
        }

        int ballsOnRight = 0;
        for (int i = n - 2; i >= 0; --i) {
            if (boxes[i + 1] == '1') 
                ballsOnRight++;
            rightCost[i] = rightCost[i + 1] + ballsOnRight;
        }

        vector<int> result(n);
        for (int i = 0; i < n; ++i) {
            result[i] = leftCost[i] + rightCost[i];
        }

        return result;
    }
};