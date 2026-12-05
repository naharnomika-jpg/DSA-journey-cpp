class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector <vector<int>> result;
        for(int row = 0;  row < numRows; row ++){
            vector <int> current;
            long long ans = 1;
            current.push_back(1);
            for(int col = 1; col <= row; col ++){
                ans = ans * (row - col + 1);
                ans = ans / col;
                current.push_back((int)ans);
            }
            result.push_back(current);
        }
        return result;
    }
};