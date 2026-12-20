class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int odd = nums.size();
        vector<int> nextodd(nums.size(),0);
        for(int i=nums.size()-1;i>=0;i--){
            nextodd[i]= odd;
            if(nums[i]%2!=0){
                odd = i;
            }
        }

        int low = 0;
        int high = 0;
        int oddcount = 0;
        int ans = 0;
        for(high=0;high<nums.size();high++){
            if(nums[high]%2!=0){
                oddcount++;
            }

            while(low<=high&&oddcount>=k){
                if(oddcount>k){
                    if(nums[low]%2!=0){
                        oddcount--;
                    }
                    low++;
                }
                else{
                    if(nums[low]%2!=0){
                        oddcount--;
                    }
                    ans += nextodd[high] - high;
                    low++;
                }
            }
        }

        return ans;
    }
};