class Solution {
public:
    int gc(int a, int b) {
        int c = a % b;
        if (c == 0) {
            return b;
        }
        return gc(b, c);
    }
    int countDifferentSubsequenceGCDs(vector<int>& nums) {
        int ans = 0;
        int maxNum = 0;
        vector<bool> pres(200001, false);

        for (int i = 0; i < nums.size(); i++) {
            maxNum = max(maxNum, nums[i]);
            pres[nums[i]] = true;
        }
        for (int i = 1; i <= maxNum; i++) {
            int prev = -1;
            if (pres[i]) {
                ans++;
                continue;
            }
            for (int j = 2; j * i <= maxNum; j++) {
                int num = j * i;
                if (pres[num]) {
                    if (prev == -1) {
                        prev = num;
                    } else {
                        prev = gc(prev, num);
                    }
                }
                if (prev == i) {
                    break;
                }
            }
            if (prev == i) {
                ans++;
            }
        }
        return ans;
    }
};