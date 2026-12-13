class Solution {
public:
    bool isPalindrome(string s) {
        int i=0 , j=s.size()-1;
        transform(s.begin(), s.end(), s.begin(), ::tolower); 

        while(i<=j){
            if((s[i]>='a'&&s[i]<='z' ||
               s[i]>='A'&&s[i]<='Z' ||
               s[i]>='0'&&s[i]<='9') && 
               (s[j]>='a'&&s[j]<='z' ||
               s[j]>='A'&&s[j]<='Z' ||
               s[j]>='0'&&s[j]<='9')){
                if(s[i]==s[j]){
                    i++;
                    j--;
                }else{
                    return false;
                }
            }else{
                if((s[i]>='a'&&s[i]<='z' ||
               s[i]>='A'&&s[i]<='Z' ||
               s[i]>='0'&&s[i]<='9')){
                j--;
               }else{
                i++;
               }
            }
        }
        return true;
    }
};
