class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>curr;
        for(int i:bulbs){
            if(curr.find(i)!=curr.end())curr.erase(i);
            else curr[i]=1;
        }

        vector<int>ans;
        for(auto &i:curr){
            ans.push_back(i.first);
        }
        return ans;
    }
};