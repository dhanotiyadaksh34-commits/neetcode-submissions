class Solution {
public:
    void converted(string &s){
        string t="";
        int n = s.size();
        for(int i=0;i<n;i++){
           if(s[i]-'0'>=0 && s[i]-'0'<=9){
                t+=s[i];
            }
            else if(s[i]-'A'>=0 && s[i]-'A'<=25){
                char ch = char (97+s[i]-'A');
                t+=ch;
            }
            else if(s[i]-'a'>=0 && s[i]-'a'<=25){
                t+=s[i];
            }
            // else{
            //     t+="";
            // }
        }
        s = t;
        // cout<<t<<endl;
        return;
    }
    bool isPalindrome(string s) {
        converted(s);
        int n = s.size();
        int i=0,j=n-1;
        while(i<j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }

        return true;
    }
};
