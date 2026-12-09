class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int cnt = 0;

        for (int i = 0; i < flowerbed.size(); i++) {
            if (i == 0) {
                if (flowerbed[0] == 0 && (flowerbed.size() == 1 || flowerbed[1] != 1)) {
                    flowerbed[0] = 1;
                    cnt++;
                }
                continue;
            }
            if (i == flowerbed.size() - 1) {
                if (flowerbed[i] == 0 && flowerbed[i - 1] != 1) {
                    flowerbed[i] = 1;
                    cnt++;
                }
                continue;
            }
            if (flowerbed[i] == 0) {
                if (flowerbed[i - 1] != 1 && flowerbed[i + 1] != 1) {
                    flowerbed[i] = 1;
                    cnt++;
                }
            }
        }
        
        return cnt >= n;
    }
};