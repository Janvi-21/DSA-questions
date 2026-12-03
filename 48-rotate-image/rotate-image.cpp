class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {

        int n = matrix.size();

        //brute
        // vector<vector<int>> ans(matrix);

        // for(int i = 0; i < n;i++){
        //     for(int j = 0; j < n; j++){
        //         matrix[j][n-i-1] = ans[i][j];
        //     }
        // }



        //optimal


        //1. transpose

        for(int i =0; i < n-1;i++){
            for(int j = i+1; j < n;j++){
                swap(matrix[i][j], matrix[j][i]);
            }
        }

        //2. reverse

        for(int i = 0; i < n ;i++){
            reverse(matrix[i].begin(), matrix[i].end());
        }

        
    }
};