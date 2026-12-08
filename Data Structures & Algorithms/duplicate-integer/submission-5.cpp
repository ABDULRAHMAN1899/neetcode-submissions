class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n=nums.size();
        int flag=0;
        sort(nums.begin(),nums.end());
        int p1=0;
        int p2=1;
        while(p1<p2 && p2<n){
            if(nums[p1]!=nums[p2]){
                p1++;
                p2++;
            }
            else{
                flag=1;
                break;
            }
        }
        if(flag==0){
            return false;
        }
        return true;
    }
};