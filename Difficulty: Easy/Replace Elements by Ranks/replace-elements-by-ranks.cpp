class Solution {
  public:
    void replaceWithRank(vector<int>& arr) {
        // code here
        vector<pair<int,int>>vt;
        for(int i=0;i<arr.size();i++){
            vt.push_back({arr[i],i});
        }
        sort(vt.begin(),vt.end());
        for(int i=0;i<arr.size();i++){
            arr[vt[i].second] = i;
        }
    }
};