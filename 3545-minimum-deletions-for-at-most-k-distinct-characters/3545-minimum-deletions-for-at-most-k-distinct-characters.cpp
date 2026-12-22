class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int > m;
        vector<int>v;
        for(char c:s){
            m[c]++;
        }
        for(auto t:m){
            v.push_back(t.second);

        }
        sort(v.begin(),v.end());
        int l=v.size()-k;
        int ans=0;
        for(int i=0;i<l;i++){
            ans+=v[i];

        }
     return ans;   
    }
};