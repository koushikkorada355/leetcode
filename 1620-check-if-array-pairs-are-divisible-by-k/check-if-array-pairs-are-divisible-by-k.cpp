class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
        vector<int> rem(k,0);

        for(int i = 0;i < arr.size();i++){
            rem[((arr[i] % k) + k) % k]++;
        }

        if(rem[0] & 1) return false;

        for(int r = 1;r < k;r++){
            if(rem[r] != rem[k - r]) return false;
        }
        return true;
    }
};