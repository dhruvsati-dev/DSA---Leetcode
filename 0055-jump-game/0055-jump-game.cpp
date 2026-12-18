class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxreach=0;
        for(int i=0;i<nums.size();i++){
            if(i>maxreach){
                return false;
            }
            int currmax=i+nums[i];
            maxreach=max(maxreach,currmax);
        }
        return true;
    }
};