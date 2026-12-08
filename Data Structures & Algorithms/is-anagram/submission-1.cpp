class Solution {
public:
    bool isAnagram(string s, string t) {
        int n1=s.size();
        int n2=t.size();
        if(n1!=n2){
            return false;
        }
        unordered_map<int,int> m1;
        unordered_map<int,int> m2;
        for(int i=0;i<n1;i++){
            m1[s[i]-'0']++;
            m2[t[i]-'0']++;
        }
        if(m1==m2){
            return true;
        }
        return false;
    }
};
