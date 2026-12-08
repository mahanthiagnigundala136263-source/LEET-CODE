class Solution {
public:
    string removeDuplicateLetters(string s) {
        vector<int> last(26, 0);
        vector<bool> visited(26, false);
        string st = "";

        for (int i = 0; i < s.length(); i++) {
            last[s[i] - 'a'] = i;
        }

        for (int i = 0; i < s.length(); i++) {
            char ch = s[i];

            if (visited[ch - 'a'])
                continue;

            while (!st.empty() && ch < st.back() &&
                   last[st.back() - 'a'] > i) {
                visited[st.back() - 'a'] = false;
                st.pop_back();
            }

            st.push_back(ch);
            visited[ch - 'a'] = true;
        }

        return st;
    }
};