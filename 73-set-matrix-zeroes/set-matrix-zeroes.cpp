class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        bool firstR=0,firstC=0;
        for(int i=0;i<n;i++){
            if(matrix[i][0]==0)
                firstC=1;
        }for(int j=0;j<m;j++){
            if(matrix[0][j]==0)
                firstR=1;
        }
        for(int i=1;i<n;i++){
            for(int j=1;j<m;j++){
                if(matrix[i][j]==0){
                    matrix[i][0]=0;
                    matrix[0][j]=0;
                }
            }
        }for (int i = 1; i < n; i++) {
            for (int j = 1; j < m; j++) {
                if (matrix[i][0] == 0 ||
                    matrix[0][j] == 0) {
                    matrix[i][j] = 0;
                }
            }
        }
        if(firstR){
            for(int j = 0; j < m; j++)
                matrix[0][j] = 0;
        }

        if (firstC) {
            for (int i = 0; i < n; i++)
                matrix[i][0] = 0;
        }
    }
};