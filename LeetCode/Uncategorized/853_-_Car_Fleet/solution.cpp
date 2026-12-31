class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n=position.size();
        vector<pair<int, int>> run;

        for(int i=0; i<n; i++){
            run.push_back({position[i], speed[i]});
        }

        sort(run.begin(), run.end(), greater<pair<int, int>>());

        int i=0;

        stack<double> st;
        
        while(i<n){
            int pos=run[i].first;
            int sp=run[i].second;

            double tt=(double)(target-pos)/sp;

            if(st.empty() || tt>st.top()){
                st.push(tt);
            }
            i++;
        }

        return st.size();
        

    }
};