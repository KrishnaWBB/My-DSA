class Solution {
public:
    int hammingWeight(int n) {
        string s = "";
        while(n != 0){
            s += to_string(n%2);
            n/=2;
        }
        int cnt = 0;
        for(auto it : s){
            if(it == '1')cnt++;
        }
        return cnt;
    }
};