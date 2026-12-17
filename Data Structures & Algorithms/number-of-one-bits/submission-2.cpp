class Solution {
public:
//     string decimalToBinary(int n) {
//     if (n == 0) return "0";

//     string s = "";
//     while (n > 0) {
//         s += char('0' + (n & 1));
//         n >>= 1;
//     }
//     reverse(s.begin(), s.end());
//     return s;
// }
    int hammingWeight(uint32_t n) {
        // // string s = decimalToBinary(n);
        // // int count = 0;
        // // int x = s.length();
        // // for(int i=0;i<x;i++){
        // //     if(s[i]=='1'){
        // //         count++;
        // //     }
        // // }
        // int count = 0;
        // int x = 1;
        // int i = 0;
        // while(x<=n){
        //     if(x&n){
        //         count++;
        //     }
        //     i++;
        //     x = (1<<i);
        // }

        // return count;
        int count = 0;
        while(n!=0){
            n = n&(n-1);
            count++;
        }
        return count;
    }
};
