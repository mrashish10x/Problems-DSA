class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n,0);
        stack<int> st;

        for(int i=n-1;i>=0;i--){
            while(st.size()>0 and st.top()<arr[i]){
                st.pop();
                ans[i]++;
            }

            ans[i] += (st.size()!=0) ? 1:0;
            st.push(arr[i]);
        }

        return ans;
    }
};