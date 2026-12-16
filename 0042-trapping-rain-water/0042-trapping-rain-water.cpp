class Solution {
public:
    int trap(vector<int>& height) {
        int water=0;
        vector<int> prefix(height.size());
        prefix[0]=height[0];
        for(int i=1;i<height.size();i++){
            if(height[i]>prefix[i-1]){
                prefix[i]=height[i];
            }
            else{
                prefix[i]=prefix[i-1];
            }
        }
        vector<int> suffix(height.size());
        suffix[height.size()-1]=height[height.size()-1];
        for(int i=height.size()-2;i>=0;i--){
            if(height[i]>suffix[i+1]){
                suffix[i]=height[i];
            }
            else{
                suffix[i]=suffix[i+1];
            }
        }
        for(int i=0;i<height.size();i++){
            int ht=min(prefix[i],suffix[i]);
            water=water+ht-height[i];
        }
        return water;
    }
};