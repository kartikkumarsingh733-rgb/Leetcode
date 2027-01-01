// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left = 1;
        int right = n;
        int res = 0;
        while(left<=right){
            int guess = left + (right-left)/2;
            if(isBadVersion(guess)){
                res = guess;
                right = guess-1;
            }
            else{
                left = guess+1;
            }
        }
        return res;
    }
};