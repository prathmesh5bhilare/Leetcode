class Solution{
    public:

    vector<int> GenerateRow(int row){
        long long ans=1;
        vector<int> ansRow;
        ansRow.push_back(1);
        for(int col=1;col<row;col++){
            ans = ans*(row-col);
            ans = ans/col;
            ansRow.push_back(ans);
        }
        return ansRow;
    }

    vector<vector<int>>generate(int numrow){
        vector<vector<int>>triangle;
        for(int i=1;i<=numrow;i++){
            triangle.push_back(GenerateRow(i));
        }
        return triangle;
    }
};
