class Solution {
public:
    int sol(int n){
        int sum = 0;
        while(n!=0){
            int r = n%10;
            n/=10;
            sum += r*r;
        }
        // cout<<sum<<endl;
        return sum;
    }
    bool isHappy(int n) {
        while(n!=1){

            n = sol(n);
            if(n==4){
                // count++;
                return false;
            }
            // if(count)
        }

        return true;
    }
};
