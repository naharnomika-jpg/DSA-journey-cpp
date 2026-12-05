class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector <int> result;
        long long ans = 1;
        result.push_back(1);
        for(int col = 1; col <= rowIndex; col ++){
            ans = ans * (rowIndex - col + 1);
            ans = ans / col;
            result.push_back((int)ans);
        }
        return result;
    }
};