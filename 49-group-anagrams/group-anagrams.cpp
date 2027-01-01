class Solution {
public:
    string generate(string &s) {

        int count[26] = {0};

        for (int i = 0; i < s.length(); i++) {
            count[s[i] - 'a'] ++; 
        }

        int freq = 0;
        string new_word = "";

        for (int i = 0; i < 26; i++) {

            freq = count[i];

            if(count[i] > 0) {
                new_word += string(freq, i + 'a');
            }
        }
        return new_word;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        vector<vector<string>> ans;

        unordered_map<string, vector<string>> temp;

        for (int i = 0; i < n; i++) {

            string word = strs[i];
            string new_word = generate(strs[i]);

            temp[new_word].push_back(word);
        }

        for (auto &it : temp) {
            ans.push_back(it.second);
        }
        
        return ans;
    }
};