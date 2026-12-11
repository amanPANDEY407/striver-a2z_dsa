class Solution {
public:
    string decryptMessage(string s) {
        stringstream ss(s);
        string token, ans = "";

        while (ss >> token) {
            size_t idx = token.find('#');
            string word = token.substr(0, idx);
            long long x = stoll(token.substr(idx + 1)) % 26;

            for (char& ch : word) {
                if (islower(ch)) {
                    ch = 'a' + (ch - 'a' - x + 26) % 26;
                } else if (isupper(ch)) {
                    ch = 'A' + (ch - 'A' - x + 26) % 26;
                }
            }

            if (!ans.empty())
                ans.push_back(' ');
            ans += word;
        }
        return ans;
    }
};