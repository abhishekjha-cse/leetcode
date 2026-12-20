class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size(); int n = nums2.size(); set<int>s;
        int i =0 ; int j =0; vector<int>ans;
        sort(nums1.begin() , nums1.end());
        sort(nums2.begin() , nums2.end());
        while(i<m && j<n){
            if(nums1[i]>nums2[j]){
                j++;
            }
            else if(nums1[i]<nums2[j]){
                i++;
            }
            else{
               s.insert(nums1[i]);
               i++;j++;
            }


        }
        
        for(int x:s){
            ans.push_back(x);
        }
        return ans;
    }
};