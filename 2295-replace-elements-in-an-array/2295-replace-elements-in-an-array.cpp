class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(auto &op:operations){
            int o=op[0];
            int nv=op[1];
            int idx=mp[o];
            nums[idx]=nv;
            mp[nv]=idx;
            mp.erase(o);
        }
        return nums;
    }
};