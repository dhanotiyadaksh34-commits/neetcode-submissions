class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char,int> mp1,mp2;
        for(auto it : s){
            mp1[it]++;
        }
        for(auto it : t){
            mp2[it]++;
        }

        for(int i=0;i<26;i++){
            if(mp1[i + 'a'] != mp2[i + 'a']){
                // ok=false;
                return false;
            }
        }

        return true;
    }
};
