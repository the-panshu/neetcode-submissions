class Solution { //Sorting & Comparing by sorting will also work
public:
    bool checkInclusion(string s1, string s2) {
        int x=s1.size();
        vector<int>check1(26);
        for(int i=0 ; i<x ; i++){
            check1[s1[i]-'a']++;
        }

        for(int i=0; i<s2.size()-s1.size()+1; i++){
            // string s = s2.substr(i,x);
            vector<int>check2(26);
            for(int j=i ; j<i+x ; j++){
                check2[s2[j]-'a']++;
            }
            int count=0;
            for(int j=0 ; j<x ; j++){
                if(check1[s1[j]-'a']==check2[s1[j]-'a']){
                    count++;
                }else {
                    break;
                }
            }
            if(count==x)return true;
        }
        return false;
    }
};
