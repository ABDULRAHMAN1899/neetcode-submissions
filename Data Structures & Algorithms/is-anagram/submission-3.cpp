class Solution {
public:
    bool isAnagram(string s, string t) {
        int n1=s.size();
        int n2=t.size();
        if(n1!=n2){
            return false;
        }
        int hash[26]={0};
        for(int i=0;i<n1;i++){
            hash[s[i]-'a']++;
        }
        for(int i=0;i<n1;i++){
            hash[t[i]-'a']--;
            if(hash[t[i]-'a']<0){
                return false;
            }
        }
        for(int i=0;i<26;i++){
            if(hash[i]!=0){
                return false;
            }
        }
        return true;
    }
};
