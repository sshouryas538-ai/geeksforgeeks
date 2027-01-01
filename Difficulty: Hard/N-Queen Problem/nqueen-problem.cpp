class Solution {
  public:
  bool isSafe(vector<vector<int>>&board,int row, int col){
      int i,j;
      for(i=0;i<board.size();i++){
          if(board[i][col] == 1) return false;
      }
      //left
      for(i=row-1, j = col-1;i>=0&& j>= 0;i--,j--){
          if(board[i][j] == 1) return false;
      }
      //right
      for(i=row-1, j = col+1;i>=0 && j<board.size();i--,j++){
          if(board[i][j] == 1) return false;
      }
      return true;
  }
  void nQueens(vector<vector<int>>&board, int row, int n, vector<vector<int>>&ans){
      if(row == n){
          vector<int> check;
          for(int i = 0; i < n; i++){
              for(int j = 0; j < n; j++){
                  if(board[i][j]){
                      check.push_back(j + 1);
                  }
              }
          }
          ans.push_back(check);
          return;
      }
        for(int j=0;j<n;j++){
            if(isSafe(board,row,j)){
               board[row][j] = 1;
               nQueens(board,row+1,n,ans);
               board[row][j]=0;
            }   
        }
    }
    vector<vector<int>> nQueen(int n) {
        // code here
        vector<vector<int>>ans;
        vector<vector<int>>bord(n,vector<int>(n,0));
        nQueens(bord,0,n,ans);
        return ans;
    }
};