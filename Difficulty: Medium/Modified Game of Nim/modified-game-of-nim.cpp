class Solution {
  public:
    int findWinner(vector<int>& arr) {
        // code here
        // unordered_map<int,int>mpp;
        // for(auto it:arr){
        //     mpp[it]++;
        // }
        // int taking = 0;
        // for(auto it:mpp){
        //     int check = it.second;
        //     if(check % 2 != 0){
        //         taking++;
        //     }
        // }
        // if(taking % 2 == 0) return 1;
        // return 2;
        
        int check = 0;
        for(auto it:arr){
            check^= it;
        }
        
        if(check == 0) return 1;
        if(arr.size()%2 == 0) return 1;
        return 2;
        
    }
};  