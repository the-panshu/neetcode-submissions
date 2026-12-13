//Remove alphanumeric by isalnum(it) function and create new string..
//Reverse karke check kar lo..
//Check if newString==string(newString.rbegin(),newString.rend())..
//New Code

class Solution {
public:
    bool isPalindrome(string s) {
        int i=0 , j=s.size()-1; 
        for(int i=0 ; i<=j ; i++)s[i]=tolower(s[i]);

        while(i<=j){
            if((s[i]>='a'&&s[i]<='z' ||s[i]>='0'&&s[i]<='9') && 
               (s[j]>='a'&&s[j]<='z' ||s[j]>='0'&&s[j]<='9')){
                if(s[i]==s[j]){
                    i++;
                    j--;
                }else return false;
            }else{
                if((s[i]>='a'&&s[i]<='z' ||s[i]>='0'&&s[i]<='9'))j--;
                else i++;
            }
        }
        return true;
    }
};
