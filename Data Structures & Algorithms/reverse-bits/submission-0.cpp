class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        int count = 0;
        int temp = n;
        uint32_t sum = 0;
        // while(n){
        //     n>>=1;
        //     count++;
        // }

        n = temp;
        // for(int i=0;i<count;i++){
        int i = 0;
        while(n){
            if(n&1){
            sum+=(1<<(31 - i));
            }
                n>>=1;
            i++;
        }
        // }

        return sum;
    }
};
