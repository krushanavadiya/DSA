class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int first=-1;
        int second=-1;

        for(int i=0; i<n; i++){
            if(s[i]>='0' && s[i]<='9'){
                int curr=s[i]-'0';
                if(curr>first){
                    second=first;
                    first=curr;
                }
                else if (curr<first && curr>second) {
                    second = curr;
                }
            }
        }

        return second;
    }
};

