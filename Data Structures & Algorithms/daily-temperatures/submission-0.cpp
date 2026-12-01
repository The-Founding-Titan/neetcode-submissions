class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& t) {
        int n = t.size();
        vector<int> ans(n, 0);
        stack<int> st;   // stack stores the index of temp

        for(int i = 0; i < n; i++){

            while (!st.empty() && t[i] >  t[st.top()]){
                int j = st.top();
                st.pop();
                ans[j] = i - j;
            }

            st.push(i);


        }
        return ans;
    }
};

