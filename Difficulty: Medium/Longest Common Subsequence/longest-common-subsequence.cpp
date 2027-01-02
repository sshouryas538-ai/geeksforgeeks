class Solution {
  public:
  int check(){
      
  }
    int lcs(string &s1, string &s2) {
        // code here
        vector<vector<int>>mat(s1.size()+1,vector<int>(s2.size()+1,0));
        for(int i=1;i<=s1.size();i++){
            for(int j=1;j<=s2.size();j++){
                if(s1[i-1] == s2[j-1]){
                    mat[i][j] = 1 + mat[i-1][j-1];
                }else{
                    mat[i][j] = max(mat[i][j-1],mat[i-1][j]);
                }
            }
        }
        return mat[s1.size()][s2.size()];
    }
};
