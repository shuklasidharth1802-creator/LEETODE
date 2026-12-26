class Solution {
public:
void fun(vector<vector<int>>&isConnected,vector<int>&vis,int node){
    vis[node]=1;
    for(int i=0; i<isConnected[node].size(); i++){
        if(isConnected[node][i]==1 && !vis[i]){
            fun(isConnected,vis,i);
        }
    }
}
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n= isConnected.size();
        vector<int>vis(n,0);
        int prov=0;
        for(int i=0; i<n ; i++){
            if(!vis[i]){
                prov++;
                fun(isConnected,vis,i);
            }
        }
        return prov;
    }
};