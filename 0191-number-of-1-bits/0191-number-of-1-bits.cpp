class Solution {
public:
    int hammingWeight(int n) {
        int count = 0;
        int x = n;
        for(int i = 0; i < 32; i++){
            count += (x & 1);
            x >>= 1;
        }
        return count;
    }
};