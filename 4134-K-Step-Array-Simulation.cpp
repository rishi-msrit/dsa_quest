class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> updated = nums;
        int n = nums.size();

        while(k>0){
            for(int i = 0; i < n; i++){
                if(i > 0 && nums[i] > nums[i - 1]) updated[i]++;
                if(i < (n - 1) and nums[i] <= nums[i + 1]) updated[i]--;
            }
            nums = updated;
            k--;            
        }
        return nums;
        
    }
};