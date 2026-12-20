class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int> f;
        int high = 0;
        int low = 0;

        int ans = -1;
        for(high = 0;high<fruits.size();high++){
            f[fruits[high]]++;

            while(f.size()>2){
                f[fruits[low]]--;
                if(f[fruits[low]]==0){
                    f.erase(fruits[low]);
                }
                low++;
            }

            ans = max(ans,high-low+1);
        }

        return ans;
    }
};