class Solution {
public:
    string encode(vector<string>& strs) {
        string s = "";
        for(auto it : strs){
            s += to_string(it.size()) + "#";
            for(auto it1 : it){
                s += it1;
            }
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string> v;
        string t = "";
        int n = s.size();

        for(int i = 0; i < n; i++){
            int x = 0;

            while(s[i] != '#'){
                x = x * 10 + (s[i] - '0');
                i++;
            }

            i++;

            for(int j = 0; j < x; j++){
                t += s[i];
                i++;
            }

            v.push_back(t);
            t = "";
            i--;
        }

        return v;
    }
};