class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        int n= bulbs.size();
        vector<int>ans; int maxi = *max_element(bulbs.begin(), bulbs.end());

vector<bool> onf(maxi + 1, false);

        for(int i=0;i<n;i++){
            
            if(onf[bulbs[i]]==false){
                onf[bulbs[i]]=true;
            }
            else{
                onf[bulbs[i]]=false;
            }
        }

        for(int i=0;i<onf.size();i++){
            if(onf[i]==true){
                ans.push_back(i);
            }
            else{
                continue;
            }
        }

        return ans;

    }
};