class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int>temp ; vector<int>ans; int n = nums.size();

        for(int i=0;i<n;i++){
            if(nums[i] >0){
                temp.push_back(nums[i]);
            }
            else{
                continue;
            }
        }
        for(int j=0;j<n;j++){
            if(nums[j] <0 ){
                temp.push_back(nums[j]);
            }
            else{
                continue;
            }
        }

        int x=0 ; int y= n/2;
        while(x<n/2 && y<n){
            ans.push_back(temp[x]);
            x++;
            ans.push_back(temp[y]);
            y++;
        }
        return ans;
    }
};