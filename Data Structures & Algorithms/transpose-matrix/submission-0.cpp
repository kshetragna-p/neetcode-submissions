class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        if(m==n){
            for(int i=0;i<m;i++){
            for(int j=i+1;j<n;j++){
                swap(matrix[i][j],matrix[j][i]);
            }
            }
            return matrix;
        }
        int r=n,c=m;
        vector<vector<int>>ans;
        for(int i=0;i<r;i++){
            vector<int>row;
            for(int j=0;j<c;j++){
                row.push_back(matrix[j][i]);
            }
            ans.push_back(row);
        }
        return ans;
        
        
    }
};