class Solution {
public:
    int maxDistinct(string s) {
        vector<bool> st(26,0);
        int count = 0;

        for(int i=0;i<s.size();i++){
            if(st[s[i] - 'a']==0){
                st[s[i]- 'a'] = 1;
                count++;
            }
        }
        return count;
    }
};