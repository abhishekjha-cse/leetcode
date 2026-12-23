class Solution {
public:
    void sortColors(vector<int>& nums) {
        
        int n= nums.size(); int i=0;

        for(int j=0;j<n;j++){
            if(nums[j] == 0){
                swap(nums[i] , nums[j]);
                i++;
            }
        } 
        int j = n-1 ; int k =i;
        while(k<j){

            if(nums[k]==1){
                k++;
            }
            else if(nums[k]==2 && nums[j]==1){
                swap(nums[k],nums[j]);
                j--;
            }
            else{
                j--;
            }
        }
    }
};