class Solution {
public:
    bool canJump(vector<int>& nums) {
        int end = nums.size() - 1;
        int maxInd = 0;
        for(int i = 0; i <= end; i++){
            if(i > maxInd){
                return false;
            }
            maxInd = max(maxInd, i + nums[i]);
            if(maxInd >= end){
                return true;
            }
        }
        return 0;
    }
};