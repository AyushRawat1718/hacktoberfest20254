class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> ans(nums.size());
        int currPos = nums.size()-1;
        int l = 0, r = nums.size()-1;
        while (l<=r){
            int sq1 = nums[l]*nums[l];
            int sq2 = nums[r]*nums[r];
            if (sq1 > sq2){
                ans[currPos] = sq1;
                l++;
            }
            else{
                ans[currPos] = sq2;
                r--;
            }
            currPos--;
        }
        return ans;
        
    }
};
