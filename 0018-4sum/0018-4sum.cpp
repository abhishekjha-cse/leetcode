class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();  vector<vector<int>>ans; set<vector<int>>st;

        for(int i=0;i<n;i++){

            for(int j=i+1;j<n;j++){

                set<long long>as;

                for(int k=j+1;k<n;k++){
                    long long missing = (long long)target
                  - (long long)nums[i]
                  - (long long)nums[j]
                  - (long long)nums[k];

                    if(as.find(missing)==as.end()){
                        as.insert(nums[k]);
                    }
                    else{
                        vector<int>temp = {nums[i],nums[j],nums[k],(int)missing};
                        sort(temp.begin() , temp.end());
                        st.insert(temp);
                    }
                }
            }
        }
         for(auto x : st){
                ans.push_back(x);
            }
        return ans;
    }
};