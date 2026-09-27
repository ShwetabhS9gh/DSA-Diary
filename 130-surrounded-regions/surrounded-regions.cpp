class Solution {
public://an O is surrounded if there exists no path that makes it touch any of the boundry
        //if no such path exists convert it to an X
        //boundry is the i=0,nth row or j=0,mth column
        //approach : pehle dfs laga ke sare boundaries pe call karo agar koi O mile change it to #
        //phir second iteration normal karo jisme O ko X bana do aur 3 ko O 
        void dfs(int i,int j,vector<vector<char>>&board){
            if(i<0 || i>=board.size() || j<0 || j>=board[0].size() || board[i][j]=='X' || board[i][j]=='#')return;
            board[i][j]='#';
            dfs(i+1,j,board);//bottom
            dfs(i-1,j,board);//top
            dfs(i,j-1,board);//left
            dfs(i,j+1,board);//right
        }
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        for(int i=0;i<n;i++){
            if(board[i][0]=='O'){
                dfs(i,0,board);
            }
        }for(int i=0;i<n;i++){
            if(board[i][m-1]=='O'){
                dfs(i,m-1,board);
            }
        }for(int j=0;j<m;j++){
            if(board[0][j]=='O'){
                dfs(0,j,board);
            }
        }for(int j=0;j<m;j++){
            if(board[n-1][j]=='O'){
                dfs(n-1,j,board);
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='O') board[i][j]='X';
                else if(board[i][j]=='#') board[i][j]='O';
            }
        }
    }
};