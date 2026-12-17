class Solution {
  public:
    vector<int> findEvenOccurrences(vector<int>& arr) {
        // code here
        unordered_map<int,int>freq,seen;
        vector<int>ans;
        for(auto it:arr){
            freq[it]++;
        }
        for(auto it:arr){
            if(freq[it]%2 == 0 && seen.find(it) == seen.end()){
                ans.push_back(it);
                seen[it]++;
            }
        }
        if(ans.size() == 0) return {-1};
        return ans;
    }
};
