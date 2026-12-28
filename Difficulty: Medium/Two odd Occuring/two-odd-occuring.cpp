class Solution {
public:
    vector<int> twoOddNum(vector<int> &arr) {
        int xr = 0;

        for(auto it : arr)
            xr ^= it;

        int check = xr & (-xr);

        int group1 = 0, group2 = 0;

        for(auto it : arr) {
            if(it & check) {
                group1 ^= it;
            }
            else {
                group2 ^= it;
            }
        }

        int first = max(group1, group2);

        return {first, min(group1, group2)};
    }
};