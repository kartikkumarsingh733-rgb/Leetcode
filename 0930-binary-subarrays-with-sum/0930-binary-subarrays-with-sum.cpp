class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        vector<int> nextone(nums.size(),0);
        int one = nums.size();
        for(int i=nums.size()-1;i>=0;i--){
            nextone[i]=one;
            if(nums[i]==1){
                one = i;
            }
        }

        int low = 0;
        int high = 0;
        int sum = 0;
        int ans = 0;
        for(high=0;high<nums.size();high++){
            sum+=nums[high];

            while(low<=high&&sum>=goal){
                if(sum>goal){
                    sum-= nums[low];
                    low++;
                }
                else{
                    ans+=nextone[high]-high;
                    sum-= nums[low];
                    low++;
                }
                
                
            }

        }

        return ans;
    }
};