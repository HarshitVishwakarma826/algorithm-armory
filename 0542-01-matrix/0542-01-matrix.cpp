class Solution {
public:
    int m;
    int n;
    vector<vector<int>>directions={{-1,0},{1,0},{0,-1},{0,1}};
    bool isValid(int i,int j){
        return i>=0 && i<m && j>=0 && j<n;
    }
    vector<vector<int>> updateMatrix(vector<vector<int>>& grid) {
        m=grid.size(),n=grid[0].size();
        vector<vector<int>>result(m,vector<int>(n,-1));
        queue<pair<int,int>>q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                    result[i][j]=0;
                }
            }
        }
        while(!q.empty()){
            pair<int,int>p=q.front();
            q.pop();
            int i=p.first;
            int j=p.second;
            for(auto & dir:directions){
                int new_i=i+dir[0];
                int new_j=j+dir[1];
                if(isValid(new_i,new_j) && result[new_i][new_j]==-1){
                    result[new_i][new_j]=result[i][j]+1;
                    q.push({new_i,new_j});
                }
            }
        }
        return result;
    }
};