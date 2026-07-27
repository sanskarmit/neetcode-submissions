class Solution {
public:
    int majorityElement(vector<int>& v) {
        int n = v.size();
        map<int,int> mp;
        for(int i = 0; i<n; i++){
            mp[v[i]]++;
        }
        int maxi = INT_MIN;
        int ans = 0;
        for(auto i : mp){
            if(i.second>maxi){
                ans = i.first;
            }
            maxi = max(maxi,i.second);
        }

        return ans;
        
    }
};