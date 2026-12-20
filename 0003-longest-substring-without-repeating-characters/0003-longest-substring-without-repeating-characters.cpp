class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size()==0) return 0;
        int low = 0;
        int high = 0;
        unordered_map<int,int> f;
        int ans = -1;

        for(high=0;high<s.size();high++){
            f[s[high]]++;

            while(f.size()<high-low+1){
                f[s[low]]--;
                if(f[s[low]]==0){
                    f.erase(s[low]);
                }
                low++;
            }

            if(f.size()==high-low+1){
                ans = max(ans,high-low+1);
            }
        }

        return ans;
    }
};