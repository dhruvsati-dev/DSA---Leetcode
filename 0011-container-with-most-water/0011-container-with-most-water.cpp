class Solution {
public:
    int maxArea(vector<int>& height) {
        int lp=0;
        int rp=height.size()-1;
        long maximum=0;
        long ans=0;
        while(lp<rp){
            long ht=min(height[lp],height[rp]);
            long wt=rp-lp;
            ans=ht*wt;
            maximum=max(maximum,ans);
            if(height[lp]<height[rp]){
                lp++;
            }
            else{
                rp--;
            }
        }
        return maximum;
    }
};