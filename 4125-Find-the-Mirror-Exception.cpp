class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        vector<int> arr(101, 0);

        for (int i = 0; i < nums.size(); i++) {
            if (arr[nums[i]] == 0) {
                arr[nums[i]] = 1;
            }
        }

        for (int i = 0; i < nums.size(); i++) {
            int z = nums[i];
            int rev = 0;

            while (z != 0) {
                int k = z % 10;
                z = z / 10;
                rev = rev * 10 + k;
            }

            if (arr[rev] != 1) {
                return nums[i];
            }
        }
        return -1;
    }
};