class Solution {
public:
    bool hasAlternatingBits(int n) {
        int count=-1;
        while(n>0){
            
            int temp=n & 1;
            if(count==-1){
                count=temp;
                n>>=1;
                continue;
            }
            if(temp==1){
                if(count==0){
                    count=1;
                    n>>=1;
                    continue;
                }
                return false;
            }
            else if(temp==0){
                if(count==1){
                    count=0;
                    n>>=1;
                    continue;
                }
                return false;
            }

        }
        return true;
    }
};