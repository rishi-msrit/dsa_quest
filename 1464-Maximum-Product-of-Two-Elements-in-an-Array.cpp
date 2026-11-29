class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int sec = 0;
        int fir = 0;
        for (int x : nums) {
            if (x >= fir) {
                sec = fir;
                fir = x;
            }
            else if( x < fir && x >= sec){ sec = x;}
        }
        return ((fir - 1) * (sec - 1));
    }
};