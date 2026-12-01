
/*
Approach 1: Sorting
Time Complexity: O(n log n)

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()) return false;

        sort(s.begin(),s.end());
        sort(t.begin(),t.end());

        return s==t;
    }
};
*/

// Approach 2: Frequency Array
// Time Complexity: O(n)
// Space Complexity: O(1) auxiliary

class Solution {
public:
    bool isAnagram(string s, string t) {
        int n=s.length(),m=t.length();
        if(n!=m) return false;

        int arr[26]={0};

        for(int i=0;i<n;i++){
            arr[s[i]-'a']++;
            arr[t[i]-'a']--;
        }

        for(int i=0;i<26;i++){
            if(arr[i]!=0) return false;
        }
        return true;
    }
};
