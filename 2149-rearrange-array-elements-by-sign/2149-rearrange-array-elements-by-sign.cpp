class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector <int> ans(nums.size());
        int posi = 0, nega = 1;
        for(int x : nums){
            if(x > 0){
                ans[posi] = x;
                posi +=2;
            }
            else if( x < 0){
                ans[nega] = x;
                nega += 2;
            }
        }
        return ans;
    }
};