class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<vector<int>> adj(n+1);
        for(int i=0;i<trust.size();i++){
            int u = trust[i][0];
            int v = trust[i][1];

            adj[u].push_back(v);
        }

        for(int i=1;i<n+1;i++){
            if(adj[i].size()<1){
                int count = 0;
                for(int j=0;j<trust.size();j++){
                    if(trust[j][1] == i){
                        count++;
                    }
                }
                if(count==n-1){
                    return i;
                }
            }
        }
        return -1;
    }
};