class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n=people.size();
        sort(people.begin(), people.end());
        
        int boat=0;

        int i=0, j=n-1;

        while(i<=j){
            int w=people[i]+people[j];

            if(w==limit){
                boat++;
                i++;
                j--;
            }

            else if(w>limit){
                j--;
                boat++;
            }

            else if(w<limit){
                boat++;
                i++;
                j--;
            }
        }

        return boat;
    }
};