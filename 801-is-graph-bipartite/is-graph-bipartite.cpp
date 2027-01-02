class Solution {
public:
bool dfs(vector<vector<int>>&graph,int n, int node, vector<int>&color){
    for(int i=0; i<graph[node].size(); i++){
        int nghr=graph[node][i];
        if(color[nghr]==-1){
            color[nghr]=1-color[node];
            
        
        if(dfs(graph,n,nghr,color)==false){
            return false;
        }
    }   
        else{
            if(color[nghr] == color[node]) {
                return false;
        }
    }
}
    return true;
   
}
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
      vector<int> color(n, -1);

    for(int i = 0; i < n; i++){
    if(color[i] == -1){
        color[i] = 0;         

        if(dfs(graph, n, i, color) == false) {
            return false;
        }
    }
}

    return true;

    }
};