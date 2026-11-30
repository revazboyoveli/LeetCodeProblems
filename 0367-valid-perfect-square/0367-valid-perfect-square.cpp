class Solution {
public:
    bool isPerfectSquare(int num) {
        if(num < 0){
            return false;
        }

        int n = num;
        for(long long i = 0; i < (n/2 + 2); i++){
            if(i*i == (long long) n){
                return true;
            }
        }

        return false;
    }
};