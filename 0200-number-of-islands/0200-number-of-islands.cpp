class Solution {
public:
    int r,c;
    int drow[4]={-1,1,0,0};
    int dcol[4]={0,0,-1,1};
    bool isValid(int i,int j){
        return i>=0 && i<r && j>=0 && j<c;
    }
    void bfs(vector<vector<char>>& grid,int i,int j,vector<vector<bool>>& visited){
        queue<pair<int,int>>q;
        q.push({i,j});
        visited[i][j]=true;
        while(!q.empty()){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();
            for(int k=0;k<4;k++){
                if(isValid(row+drow[k],col+dcol[k]) && grid[row+drow[k]][col+dcol[k]]=='1' && visited[row+drow[k]][col+dcol[k]]==0){
                    q.push({row+drow[k],col+dcol[k]});
                    visited[row+drow[k]][col+dcol[k]]=1;
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int ans=0;
        r=grid.size(),c=grid[0].size();
        vector<vector<bool>>visited(r,vector<bool>(c,false));
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]=='1' && visited[i][j]==false){
                    ans++;
                    bfs(grid,i,j,visited);
                }
            }
        }
        return ans;
    }
};