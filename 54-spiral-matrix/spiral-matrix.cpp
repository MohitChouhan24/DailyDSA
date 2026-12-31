class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();
        int total = rows*cols;
        int startingrow = 0;
        int startingcol = 0;
        int endingrow = rows-1;
        int endingcol = cols-1;
        int count = 0;
        vector<int>ans;
        while(count < total){
            for(int i = startingcol; i <= endingcol && count < total; i++){
                ans.push_back(matrix[startingrow][i]);
                count++;
            }
            startingrow++;
            for(int i = startingrow; i <= endingrow && count < total; i++){
                ans.push_back(matrix[i][endingcol]);
                count++;
            }
            endingcol--;
            for(int i = endingcol; i >= startingcol && count < total; i--){
                ans.push_back(matrix[endingrow][i]);
                count++;
            }
            endingrow--;
            for(int i = endingrow; i >= startingrow && count < total; i--){
                ans.push_back(matrix[i][startingcol]);
                count++;
            }
            startingcol++;
        }
        return ans;
    }
};