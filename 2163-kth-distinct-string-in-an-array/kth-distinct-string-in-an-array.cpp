class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> mp;
        for(auto x: arr){
            mp[x]++;
        }

        string ans = "";
        
        for(auto x: arr){
            if(mp[x] == 1 && k == 1){
                ans = x;
                break;
            }
            if(mp[x] == 1){
                k--;
            }
        }
        return ans;
    }
};