class Solution {
public:
int x[4] = {-1,1,0,0};
int y[4]={0,0,-1,1};
bool valid(int i,int j ,int n , int m){
    if(i<0 || i>=n || j<0 || j>=m){
        return false;
    }
    return true;
}
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m = board[0].size();
        queue<pair<int,int>>q;
        vector<vector<int>>vis(n , vector<int>(m,0));
           for (int j = 0; j < m; j++) {

          if (board[0][j] == 'O' && vis[0][j] == 0) {
             vis[0][j] = 1;
             q.push({0, j});
         }

    if (board[n - 1][j] == 'O' && vis[n - 1][j] == 0) {
        vis[n - 1][j] = 1;
        q.push({n - 1, j});
    }

}
        for(int i=0; i<n; i++){
            if(board[i][0]=='O' && vis[i][0]==0){
                vis[i][0]=1;
                q.push({i,0});
            }
            if(board[i][m-1]=='O' && vis[i][m-1]==0){
                vis[i][m-1]=1;
                q.push({i,m-1});
            }
        }
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for(int k=0; k<4; k++){
                int newRow=row+x[k];
                int newCol = col+y[k];
                if(valid(newRow,newCol,n,m) && board[newRow][newCol]=='O' && vis[newRow][newCol]==0){
                    vis[newRow][newCol]=1;
                    q.push({newRow,newCol});
                }
            }
        }
         for (int i = 0; i < n; i++) {
                 for (int j = 0; j < m; j++) {
                if(board[i][j]=='O' && vis[i][j]==0){
                    board[i][j]='X';
                }
             }
         }
         return;
    }
};