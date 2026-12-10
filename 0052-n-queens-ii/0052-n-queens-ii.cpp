class Solution {
public:
    void solve(int col,int& ans,vector<int>& leftRow, vector<int>& upperDiagonal,vector<int>& lowerDiagonal, int n){
        if(col == n){
            ans += 1;
            return;
        }
        for(int row = 0;row < n;row++){
            if(leftRow[row] == 0 && upperDiagonal[row+col] == 0 && lowerDiagonal[n-1 + col -row] == 0){

                leftRow[row] = 1;
                upperDiagonal[row + col] = 1;
                lowerDiagonal[n-1 + col - row] = 1;
                solve(col+1,ans,leftRow,upperDiagonal,lowerDiagonal,n);
                
                leftRow[row] = 0;
                upperDiagonal[row + col] = 0;
                lowerDiagonal[n-1 + col - row] = 0;
            }
        }
    }


    int totalNQueens(int n) {
        int ans = 0;
       
        vector<int> leftRow(n,0), upperDiagonal(2 * n - 1 ,0), lowerDiagonal(2 * n - 1,0);
        solve(0,ans, leftRow, upperDiagonal, lowerDiagonal,n);
        return ans;
    }
};