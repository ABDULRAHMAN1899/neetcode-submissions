class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n=nums.size();
        int flag=0;
        unordered_map<int,int> mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }
        for(auto it: mpp){
            if(it.second>1){
                flag=1;
            }
        }
        if(flag==0){
            return false;
        }
        return true;
    }
};