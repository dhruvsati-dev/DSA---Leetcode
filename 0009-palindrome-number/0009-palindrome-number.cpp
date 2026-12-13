class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return 0;
        }
        else if(x==0){
            return 1;
        }
        else{
            long long temp=x;
            long long re;
            long long ans=0;
            while(temp>0){
                re=temp%10;
                temp=temp/10;
                ans = ans*10+re;

            }
            if(x==ans){
                return 1;
            }
            else{
                return 0;
            }
        }
    return 1;
}
};