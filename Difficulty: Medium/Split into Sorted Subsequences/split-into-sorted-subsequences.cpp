class Solution{
    public:
    
int minDecreasingSub(vector<int>& arr) {
    multiset<int> st;

    for (int x : arr) {
        auto it = st.upper_bound(x);

        if (it == st.end()) {
            st.insert(x);
        }
        else {
            st.erase(it);
            st.insert(x);
        }
    }

    return st.size();
}
};