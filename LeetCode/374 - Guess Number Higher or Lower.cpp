/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is lower than the guess number
 *			      1 if num is higher than the guess number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int high = n;
        int low = 1;
        
        while (high > low) {
            int mid = low + (high - low) / 2;
            int ret = guess(mid);
            //cout << mid << " " << ret << endl;
            if (ret == 0) return mid;
            else if (ret > 0) low = mid + 1;
            else high = mid - 1;
        }
        //cout << "here" << endl;
        return high;
    }
};
