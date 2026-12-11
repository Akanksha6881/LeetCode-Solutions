class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m=s1.size();
        int n=s2.size();

        if(m>n) return false;

        // sort(s1.begin(),s1.end());

        // for(int i=0;i<=n-m;i++){
        //     string s=s2.substr(i,m);

        //     sort(s.begin(),s.end());

        //     if(s==s1) return true;
        // }

        vector<int> freq(26,0);
        vector<int> freq2(26,0);

        for(int i=0;i<m;i++){
            freq[s1[i]-'a']++;
        }

        int i=0;

        for(int j=0;j<n;j++){
            freq2[s2[j]-'a']++;

            if(j-i+1>m){
            freq2[s2[i]-'a']--;
            i++;
        }


        if(freq==freq2) return true;
        }


        

        return false;
    }
};