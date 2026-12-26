class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> m;

        for(auto& b:bulbs)
             m[b]=!m[b];

        vector<int> ans;

        for(auto& [k,v]:m){
            if(v==1) ans.push_back(k);
        }

        return ans;
      
    }
};