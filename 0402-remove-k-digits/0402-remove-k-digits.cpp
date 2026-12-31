class Solution {
public:
    string removeKdigits(string num, int k) {
        int n = static_cast<int>(num.size());
        if (k >= n) return "0";

        string st; // acts as a monotonic increasing stack
        for (char c : num) {
            while (!st.empty() && k > 0 && st.back() > c) {
                st.pop_back();
                --k;
            }
            st.push_back(c);
        }

        // If removals remain (e.g., non-decreasing digits), trim from the end
        while (k > 0 && !st.empty()) {
            st.pop_back();
            --k;
        }

        // Strip leading zeros
        size_t idx = 0;
        while (idx < st.size() && st[idx] == '0') {
            ++idx;
        }

        string ans = st.substr(idx);
        return ans.empty() ? "0" : ans;
    }
};