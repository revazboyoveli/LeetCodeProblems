class Solution {
public:
    int digitFrequencyScore(int n) {
        unordered_map<int, int> m;
        int x = n;
        int ans = 0;
        while(x){
            int last = x % 10;
            m[last]++;
            x /= 10;
        }
        
        for(const auto& [key, value] : m){
            ans += key * value;
        }
        return ans;
    }
};