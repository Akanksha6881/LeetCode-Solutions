class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        // Get the total number of strings
        int n = strs.size();

        // Store the final groups of anagrams
        vector<vector<string>> result;

        // Map sorted strings to their corresponding anagrams
        unordered_map<string, vector<string>> mp;

        // Traverse each string in the input vector
        for(int i = 0; i < n; i++) {

            // Create a copy to preserve the original string
            string temp = strs[i];

            // Sort characters to generate a common key for anagrams
            sort(begin(temp), end(temp));

            // Store the original string under its sorted key
            mp[temp].push_back(strs[i]);
        }

        // Traverse the map and collect all anagram groups
        for(auto &it : mp) {

            // it.second contains the group of anagrams
            result.push_back(it.second);
        }

        // Return all grouped anagrams
        return result;
    }
};


// Approach: Sorting + Hashing

// Time Complexity: O(n × k log k)

// Space Complexity: O(n × k)

// Where:
// - n = Number of strings.
// - k = Maximum length of a string.