class Solution {
public:
    string frequencySort(string s) {
        vector<int> freq(128, 0);
        for (char c : s) {
            freq[c]++;
        }
        vector<pair<int, char>> chars;
        for (int i = 0; i < 128; i++) {
            if (freq[i] > 0) {
                chars.push_back({freq[i], (char)i});
            }
        }

        sort(chars.rbegin(), chars.rend());

        string ans = "";
        for (auto& p : chars) {
            ans.append(p.first, p.second); // Appends character 'p.second' 'p.first' times
        }
        return ans;
    }
};
