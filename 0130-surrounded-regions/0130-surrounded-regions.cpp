class Solution {
    private:
     void dfs(int i,int j,vector<vector<int>>&vis,int delrow[],int delcol[],vector<vector<char>> &board){
        vis[i][j]=1;
        int n=board.size();
        int m=board[0].size();
        for(int k=0;k<4;k++){
                int nrow=i+delrow[k];
                int ncol=j+delcol[k];
                if(  nrow>=0 && nrow<n && ncol>=0 && ncol<m && 
                !vis[nrow][ncol] && board[nrow][ncol]=='O'){
                    dfs(nrow,ncol,vis,delrow,delcol,board);
                }
        }
     }
public:
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        int delrow[]={1,0,-1,0};
        int delcol[]={0,1,0,-1};
        vector<vector<int>> vis(n,vector<int>(m,0));
        //first row and last
        for(int j=0;j<m;j++){
            //first row
            if(!vis[0][j] && board[0][j]=='O'){
                dfs(0,j,vis,delrow,delcol, board);
            }
            //last row
            if(!vis[n-1][j] && board[n-1][j]=='O'){
                dfs(n-1,j,vis,delrow,delcol,board);
            }
         }

         //for col first last
        for(int j=0;j<n;j++){
            //first row
            if(!vis[j][0] && board[j][0]=='O'){
                dfs(j,0,vis,delrow,delcol,board);
            }
            //last row
            if(!vis[j][m-1] && board[j][m-1]=='O'){
                dfs(j,m-1,vis,delrow,delcol,board);
            }
         }
         for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && board[i][j]=='O'){
                    board[i][j]='X';
                }
            }
         }

    }
};