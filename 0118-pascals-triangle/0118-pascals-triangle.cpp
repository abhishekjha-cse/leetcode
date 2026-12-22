class Solution {
public:


vector<int>generaterow(int row){
    vector<int>ans; 
    long long a = 1;
    ans.push_back(a);

    for(int i=1;i<row;i++){
        a=  a*(row-i)/i;
        ans.push_back(a);
    }
    return ans;
}
    vector<vector<int>> generate(int numRows) {

        vector<vector<int>>ans2;
       
       for(int i=1;i<=numRows;i++){
        vector<int>temp = generaterow(i);
        ans2.push_back(temp);
       }
       return ans2;
    }
};