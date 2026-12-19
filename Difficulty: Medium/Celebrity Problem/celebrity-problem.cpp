class Solution {
  public:
    int celebrity(vector<vector<int>>& mat) {
        // code here
        int candidate = 0;
        for(int i=0;i<mat.size();i++){
            if(mat[candidate][i] == 1){
                candidate = i;
            }
        }
        for(int i=0;i<mat.size();i++){
            if(candidate == i) continue;
            if(mat[candidate][i] == 1) return -1;
            if(mat[i][candidate] == 0) return -1;
        }
        return candidate;
    }
};