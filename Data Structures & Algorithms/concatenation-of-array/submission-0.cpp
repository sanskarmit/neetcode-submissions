class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> v = nums;

        vector<int> ip;
        for(int i = 0; i<nums.size(); i++ ){
            ip.push_back(v[i]);
        }
        for(int i = 0; i<nums.size(); i++ ){
            ip.push_back(v[i]);
        }
        return ip;
    }
};