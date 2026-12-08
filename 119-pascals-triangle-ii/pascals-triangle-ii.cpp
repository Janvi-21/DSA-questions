class Solution {
public:
    vector<int> getRow(int rowIndex) {
    long long ans = 1;
    vector<int> ansRow;
    ansRow.push_back(1);
    
    for(int r = 0; r < rowIndex; r++){
        ans = ans * (rowIndex- r);
        ans = ans / (r+1);

        ansRow.push_back(ans);
    }

    return ansRow;
    }
};