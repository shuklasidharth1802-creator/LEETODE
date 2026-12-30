class Solution {
public:
int x[4]={-1,1,0,0};
int y[4]={0,0,-1,1};
bool valid(int i,int j,int n, int m){
    if(i<0 || i>=n || j<0 || j>=m){
        return false;
    }
    return true;
}
    int numEnclaves(vector<vector<int>>& grid) {
        int count=0;
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>>q;
        vector<vector<int>>vis(n  , vector<int>(m,0));

        for (int j = 0; j < m; j++) {

          if (grid[0][j] == 1 && vis[0][j] == 0) {
             vis[0][j] = 1;
             q.push({0, j});
         }

    if (grid[n - 1][j] == 1 && vis[n - 1][j] == 0) {
        vis[n - 1][j] = 1;
        q.push({n - 1, j});
    }

}
        for(int i=0; i<n; i++){
            if(grid[i][0]==1 && vis[i][0]==0){
                vis[i][0]=1;
                q.push({i,0});
            }
            if(grid[i][m-1]==1 && vis[i][m-1]==0){
                vis[i][m-1]=1;
                q.push({i,m-1});
            }
        }
        while(!q.empty()){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();

            for(int k=0; k<4; k++){
                int newRow=row+x[k];
                int newCol=col+y[k];

         if (valid(newRow, newCol, n, m) &&grid[newRow][newCol] == 1 && vis[newRow][newCol] ==0){

                vis[newRow][newCol] = 1;
                 q.push({newRow, newCol});
                }
            }
        }

                for (int i = 0; i < n; i++) {
                 for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1 && vis[i][j] == 0) {
                 count++;
        }
    }
}


            return count;

        }
};