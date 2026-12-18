// Given an integer array nums. Return the number of inversions in the array.

// Two elements a[i] and a[j] form an inversion if a[i] > a[j] and i < j.

// It indicates how close an array is to being sorted.
// A sorted array has an inversion count of 0.
// An array sorted in descending order has maximum inversion.
// Example 1:
// Input: nums = [2, 3, 7, 1, 3, 5]

// Output: 5

// Explanation:

// The responsible indexes are:

// nums[0], nums[3], values: 2 > 1 & indexes: 0 < 3

// nums[1], nums[3], values: 3 > 1 & indexes: 1 < 3

// nums[2], nums[3], values: 7 > 1 & indexes: 2 < 3

// nums[2], nums[4], values: 7 > 3 & indexes: 2 < 4

// nums[2], nums[5], values: 7 > 5 & indexes: 2 < 5






class Solution {
   public:
        void merge(vector<int>& nums, int low, int mid, int high) {
            vector<int> temp;
            int left = low;
            int right = mid + 1;
            while (left <= mid && right <= high) {
                if (nums[left] < nums[right]) {
                    temp.push_back(nums[left]);
                    left++;
                } else if (nums[left] > nums[right]) {
                    temp.push_back(nums[right]);
                    right++;
                } else {
                    temp.push_back(nums[left]);
                    temp.push_back(nums[right]);
                    right++;
                    left++;
                }
            }
            while (left <= mid) {
                temp.push_back(nums[left]);
                left++;
            }
            while (right <= high) {
                temp.push_back(nums[right]);
                right++;
            }

            for (int i = 0; i < temp.size(); i++) {
                nums[low] = temp[i];
                low++;
            }
        }

        long long int counting(vector<int>& nums, int low,int mid, int high) {
            int left = low, right = mid+1;
            long long int count = 0;
            while (left <= mid && right <= high) {
                if (nums[left] > nums[right]) {
                    count=count + (mid - left) + 1;
                    right++;
                } else {
                    left++;
                }
            }
            return count;
        }

        long long int mergeSorting(vector<int>& nums, int low, int high) {
            if (low >= high) {
                return 0;
            }
            int mid = (low + high) / 2;
            long long int lefthalf = mergeSorting(nums, low, mid);
            long long int righthalf = mergeSorting(nums, mid + 1, high);
            long long int c = counting(nums, low, mid, high);
            merge(nums, low, mid, high);
            return c + lefthalf + righthalf;
        }

        long long int numberOfInversions(vector<int> nums) {
            int n = nums.size();
            return mergeSorting(nums, 0, n - 1);
        }
    };