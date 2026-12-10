class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0;
        int j = s.size()-1;
        while(i<j){
            //skipp non alpha numeric
            if(!isalnum(s[i])) i++;
            else if (!isalnum(s[j])) j--;
            //else tolower and check palindrome
            else{
                if(tolower(s[i]) != tolower(s[j])){
                    return false;
                }
                i++;
                j--;
            }
        }
        return true;
    }
};