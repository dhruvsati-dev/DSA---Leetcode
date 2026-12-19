class Solution {
public:
    int notvalid(char ch){
        if((ch>='A'&&ch<='Z')||(ch>='a'&&ch<='z')||(ch>='0'&&ch<='9')){
            return 0;
        }
        return 1;
    }
    bool isPalindrome(string s) {
        int low=0;
        int high=s.length()-1;
        while(low<=high){
            if(notvalid(s[low])){    //check is it is lie btwn A-Z a-z 0-9 if not st++
                low++;
            }
            else if(notvalid(s[high])){
                high--;
            }
            else if(tolower(s[low])==tolower(s[high])){
                low++;
                high--;
            }
            else{
                return false;
            }
        }
        return true;
    }
};