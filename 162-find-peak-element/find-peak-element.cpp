
class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        int s = 0, e = n-1;

        while(s <= e) {
            int mid = s + (e-s)/2;

            if(mid > 0 && nums[mid] < nums[mid-1]) {
                e = mid-1;
            }
            else if(mid < n-1 && nums[mid] < nums[mid+1]) {
                s = mid+1;
            }
            else {
                return mid;
            }
        }

        return -1;
    }
};
