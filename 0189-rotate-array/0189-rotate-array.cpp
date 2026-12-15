class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k=k%nums.size();
        int slow=0;
        int high=nums.size()-1;
        while(slow<=high){
            int temp=nums[slow];
            nums[slow]=nums[high];
            nums[high]=temp;
            slow++;
            high--;
        }
        slow=0;
        high=k-1;
        while(slow<=high){
            int temp=nums[slow];
            nums[slow]=nums[high];
            nums[high]=temp;
            slow++;
            high--;
        }
        slow=k;
        high=nums.size()-1;
        while(slow<=high){
            int temp=nums[slow];
            nums[slow]=nums[high];
            nums[high]=temp;
            slow++;
            high--;
        }

    }
};