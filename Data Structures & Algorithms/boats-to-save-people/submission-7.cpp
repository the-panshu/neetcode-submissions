class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());
        int res=0, l=0, r=people.size()-1;

        while(l<=r){
            if(people[l]+people[r]<=limit) { 
                res++; //Iss case me Dono ko utha lenge..
                l++;
                r--;
            }else{ 
                res++; //Jatin bhai hi honge..
                r--; //Right wale ka wajan kuch jyada hi hai akela jayega..
            }
        }
        return res;
    }
};