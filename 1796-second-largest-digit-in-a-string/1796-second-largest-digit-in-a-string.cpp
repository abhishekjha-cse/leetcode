class Solution {
public:
    int secondHighest(string s) {
        vector<int>ans; int largest = -1; int second=-1;
        for(int i=0;i<s.length();i++){
            if(isdigit(s[i])){
                int curr = s[i]-'0';
               
               if(curr>largest){
                second = largest;
                largest= curr;
               }
               else if(curr<largest && curr>second){
                second = curr;
               }
            }
        }
        return second;
    }
};