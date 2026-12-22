class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26]={0};
        for(int i=0;i<s.length();i++){
            freq[s[i]-'a']++;
        }
        sort(freq,freq+26);
        int ans=0;
        for(int i=0;i<26-k;i++){
            ans+=freq[i];
        }
        return ans;
        
    }
};