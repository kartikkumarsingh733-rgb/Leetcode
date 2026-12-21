class Solution {
public:
    int strStr(string haystack, string needle) {
        unordered_map<char, int> map;

        int n = haystack.size();
        int m = needle.size();

        if(m == 0) return 0;
        if(m > n) return -1;

        for(int i = 0; i < m; i++){
            map[needle[i]] = i;
        }

        int i = m - 1;

        while(i < n){
            int j = m - 1;
            int k = i;

            while(j >= 0 && haystack[k] == needle[j]){
                k--;
                j--;
            }

            if(j < 0) return k + 1;

            if(map.count(haystack[k])){
                i += max(1, j - map[haystack[k]]);
            }
            else{
                i += j + 1;
            }
        }

        return -1;
    }
};