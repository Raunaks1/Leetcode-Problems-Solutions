class Solution {
public:
    vector<int> dp ;
    int set_bits(int mask){
        int ret = 0 ; 
        while(mask){
            if(mask&1) ret++;
            mask>>=1;
        }
        return ret ;
    }

    int rec(int n , vector<vector<int>>& rev , vector<int>& score, int mask){ 
        if(mask == (1<<n)-1) return 0 ;
        if(dp[mask] != -1) return dp[mask] ;
        int ans = 0 ; 
        for(int i = 0 ; i < n ; i++){
            bool f = true ;
            if(!((mask>>i)&1)){
                for(auto nodes : rev[i]){
                    if(!((mask>>nodes)&1)){
                        f = false ; break ;
                    }
                }
                if(f) ans = max(ans , rec(n , rev , score , mask|(1<<i)) + (set_bits(mask) + 1)*score[i] ) ; 
            }
        }
        return dp[mask] = ans ;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>> rev(22) ; 
        dp.resize(1<<(n+1) , -1) ;
        for(auto i : edges){
            rev[i[1]].push_back(i[0]) ;
        }
        return rec(n , rev , score , 0) ;
    }
};

