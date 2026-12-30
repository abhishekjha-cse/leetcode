class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string>ans;

        int n = arr.size(); map<string,int>mp;

        for(int i=0;i<n;i++){
            mp[arr[i]]++;
        }
for(int i = 0; i < n; i++) {
    if(mp[arr[i]] == 1) {
        k--;
    }

    if(k == 0) {
        return arr[i];
    }
}

return "";
    }
};