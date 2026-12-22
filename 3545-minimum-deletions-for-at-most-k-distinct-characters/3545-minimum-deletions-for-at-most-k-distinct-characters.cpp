class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>freq;
        for(auto &i:s){
            freq[i]++;
        }
        int cnt =0;
        while(freq.size()>k){
            int mini =1e9;
            int ch = '/0';
            for(auto &i:freq){
                if(mini>i.second){
                    mini=i.second;
                    ch = i.first;
                }
            }
            freq.erase(ch);
            cnt+=mini;
        }
        return cnt;
    }
};