class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {

        int n = word.size();
        int m = chars.size();
        int s = limits.size();

        unordered_map<char, int> mp;
        for (int i = 0; i < n; i++) {
            mp[word[i]]++;
        }

        int result = 0;
        for (int i = 0; i < m; i++) {
            if (mp.count(chars[i])) {
                int elec = mp[chars[i]];
                if (elec >= limits[i]) {
                    result += limits[i];
                } else {
                    result += elec;
                }
            }
        }
        return result;
    }
};