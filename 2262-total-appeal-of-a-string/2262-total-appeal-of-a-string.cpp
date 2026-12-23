class Solution {
public:
    long long appealSum(string s) {
       long long ans =0;
       vector<int>lastseen(26,-1);

       for(int i=0;i<s.size();i++){
            ans+=((i-lastseen[s[i]-'a'])*(s.size()-i));
            lastseen[s[i]-'a']=i;
       }

       return ans;
    }
};