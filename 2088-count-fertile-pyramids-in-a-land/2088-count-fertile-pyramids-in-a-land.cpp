class Solution {
public:
    
    void optcheck (vector<vector<int>>& grid,vector<vector<int>>&arr,int i,int j,int m,int n){
    
        if(i>=m-1 || j<=0 || j>=n-1){
            return;
        }
        for(int tj = j-1;tj<=j+1;tj++){
            if(grid[i+1][tj]==0){
                return;
            }
        }
        arr[i][j] = 1;
        
    }
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>>arr(m,vector<int>(n,0));
        for(int i=0;i<m;i++){

            for(int j=0;j<n;j++){

                if(grid[i][j]==1){
                    optcheck(grid,arr,i,j,m,n);
                }
            }
        }

        

        for(int i=m-2;i>=0;i--){

            for(int j=0;j<n-2;j++){
                
                if(arr[i][j] >= 1 && arr[i][j+1] >=1 && arr[i][j+2] >= 1 && i>0 && arr[i-1][j+1]==1){
                    arr[i-1][j+1]+=min(arr[i][j],min(arr[i][j+1],arr[i][j+2]));
                }

            }
        }

        int fans = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                fans+=arr[i][j];
            }
        }

        vector<vector<int>>arr2(m,vector<int>(n,0));

        reverse(grid.begin(),grid.end());
        for(int i=0;i<m;i++){

            for(int j=0;j<n;j++){

                if(grid[i][j]==1){
                    optcheck(grid,arr2,i,j,m,n);
                }
            }
        }

        for(int i=m-2;i>=0;i--){

            for(int j=0;j<n-2;j++){
                
                if(arr2[i][j] >= 1 && arr2[i][j+1] >=1 && arr2[i][j+2] >= 1 && i>0 && arr2[i-1][j+1]==1){
                    arr2[i-1][j+1]+=min(arr2[i][j],min(arr2[i][j+1],arr2[i][j+2]));
                }

            }
        }

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                fans+=arr2[i][j];
            }
        }

        return fans;
    }
};