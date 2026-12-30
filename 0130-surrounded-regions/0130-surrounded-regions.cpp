class Solution {
public:
    int r;
    int c;
    int row[4]={-1,1,0,0};
    int col[4]={0,0,-1,1};
    bool isValid(int i,int j){
        return i>=0 && i<r && j>=0 && j<c;
    }
    void solve(vector<vector<char>>& board) {
        r=board.size();
        c=board[0].size();
        queue<pair<int,int>>q;
        for(int j=0;j<c;j++){
            if(board[0][j]=='O'){
                q.push({0,j});
                board[0][j]='T';
            }
        }
        for(int i=1;i<r;i++){
            if(board[i][0]=='O'){
                q.push({i,0});
                board[i][0]='T';
            }
        }
        for(int j=1;j<c;j++){
            if(board[r-1][j]=='O'){
                q.push({r-1,j});
                board[r-1][j]='T';
            }
        }
        for(int i=1;i<r-1;i++){
            if(board[i][c-1]=='O'){
                q.push({i,c-1});
                board[i][c-1]='T';
            }
        }
        while(!q.empty()){
            int i=q.front().first;
            int j=q.front().second;
            q.pop();
            for(int k=0;k<4;k++){
                int nrow=i+row[k];
                int ncol=j+col[k];
                if(isValid(nrow,ncol) && board[nrow][ncol]=='O'){
                    board[nrow][ncol]='T';
                    q.push({nrow,ncol});
                }
            }
        }
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(board[i][j]=='O'){
                    board[i][j]='X';
                }
                else if(board[i][j]=='T'){
                    board[i][j]='O';
                }
            }
        }
    }
};