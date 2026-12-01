class Solution {
public:
    int nthUglyNumber(int n) {
        int x[n];
        x[0]=1;
        int i2 = 0, i3 = 0, i5 = 0;
        for(int i=1; i<n; i++) {
            int x2= x[i2]*2;
            int x3= x[i3]*3;
            int x5= x[i5]*5;
            x[i]= (min(min(x2,x3),x5));

            if(x[i] == x2) i2++;
            if(x[i] == x3) i3++;
            if(x[i] == x5) i5++;
        }

        return x[n-1]; 
    }
};