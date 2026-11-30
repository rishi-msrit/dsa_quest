class Solution {
public:
    bool checkDivisibility(int n) {
        int sm = 0, pr = 1;
        int ans = n;

        while(n != 0){
            sm += n % 10;
            pr *= n % 10;
            n /= 10;
        }
        //cout << ans << sm << pr << endl;
        if( ans%(sm+pr) == 0)
            return true;
        else return false;
    }
};