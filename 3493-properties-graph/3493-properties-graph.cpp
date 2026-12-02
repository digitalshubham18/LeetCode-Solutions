class Solution {
public:
void dfs(int node,vector<vector<int>>& graph,vector<int>&vis){
    vis[node]=1;
    for(int i=0;i<graph[node].size();i++){
        int next=graph[node][i];
        if(vis[next]==0){
            dfs(next,graph,vis);
        }
    }
}
    int numberOfComponents(vector<vector<int>>& properties, int k) {
        int n =properties.size();
        vector<vector<int>>graph(n);
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int common=0;
                int seen[101]={0};
                for(int x=0;x<properties[i].size();x++){
                    seen[properties[i][x]]=1;
                }
                for(int x=0;x<properties[i].size();x++){
                    // seen[properties[i][x]]=1;
                    int val = properties[j][x];

                    if(seen[val]==1){
                        common++;
                        seen[val]=0;
                    }
                }
                if(common>=k){
                    graph[i].push_back(j);
                    graph[j].push_back(i);

                }

            }
        }
        vector<int>vis(n,0);
        int components=0;
        for(int i=0;i<n;i++){
            if(vis[i]==0){
                dfs(i,graph,vis);
                components++;
            }
        }
        return components;
        
    }
};