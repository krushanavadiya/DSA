class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();

        unordered_map<char, int> fq;

        for(int i=0; i<n; i++){
            fq[s[i]]++;
        }

        vector<int> count;

        for(auto it: fq){
            count.push_back(it.second);
        }

        sort(count.begin(), count.end());

        int size=count.size();
        int del=max(0, size-k);

        int ans=0;
        for(int i=0; i<del; i++){
            ans+=count[i];
        }

        return ans;
    }
};