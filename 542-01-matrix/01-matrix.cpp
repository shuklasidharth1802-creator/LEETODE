class Solution {
public:
int x[4]= {-1,1,0,0};
int y[4]= {0,0,-1,1};

bool valid(int i,int j , int n ,int m){
    if(i<0 || i>=n || j<0 || j>=m){
        return false;

    }
    return true;
}
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        queue<pair<int,int>>q;
         int n=mat.size();
        int m =mat[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        vector<vector<int>>dist(n,vector<int>(m,0));
        
        for(int i=0; i<n;i++){
            for(int j=0; j<m; j++){
                if(mat[i][j]==0){
                    q.push({i,j});
                    vis[i][j]=1;
                    dist[i][j]=0;                }
            }
        }
        while(!q.empty()){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();
            for(int k=0; k<4; k++){
                int newRow=row+x[k];
                int newCol=col+y[k];
                if(valid(newRow,newCol,n,m)&& vis[newRow][newCol]==0){
                    vis[newRow][newCol]=1;
                    dist[newRow][newCol]=dist[row][col]+1;
                    q.push({newRow,newCol});
                }
            }
        }
        return dist;
    }
};