// Given an integer array nums. Return the number of reverse pairs in the array.

// An index pair (i, j) is called a reverse pair if:

// 0 <= i < j < nums.length
// nums[i] > 2 * nums[j]
// Example 1:
// Input: nums = [6, 4, 1, 2, 7]

// Output: 3

// Explanation:

// The reverse pairs are:

// (0, 2) : nums[0] = 6, nums[2] = 1, 6 > 2 * 1

// (0, 3) : nums[0] = 6, nums[3] = 2, 6 > 2 * 2

// (1, 2) : nums[1] = 4, nums[2] = 1, 4 > 2 * 1

class Solution
{
public:
    void merge(vector<int> &nums, int low, int mid, int high)
    {
        vector<int> temp;
        int left = low;
        int right = mid + 1;
        while (left <= mid && right <= high)
        {
            if (nums[left] < nums[right])
            {
                temp.push_back(nums[left]);
                left++;
            }
            else if (nums[left] > nums[right])
            {
                temp.push_back(nums[right]);
                right++;
            }
            else
            {
                temp.push_back(nums[left]);
                temp.push_back(nums[right]);
                right++;
                left++;
            }
        }
        while (left <= mid)
        {
            temp.push_back(nums[left]);
            left++;
        }
        while (right <= high)
        {
            temp.push_back(nums[right]);
            right++;
        }

        for (int i = 0; i < temp.size(); i++)
        {
            nums[low] = temp[i];
            low++;
        }
    }

    long long int counting(vector<int> &nums, int low, int mid, int high)
    {
        int left = low, right = mid + 1;
        long long int count = 0;
        while (left <= mid && right <= high)
        {
            if (nums[left] > (long long int)nums[right] * 2)
            {
                count = count + (mid - left) + 1;
                right++;
            }
            else
            {
                left++;
            }
        }
        return count;
    }

    long long int mergeSorting(vector<int> &nums, int low, int high)
    {
        if (low >= high)
        {
            return 0;
        }
        int mid = (low + high) / 2;
        long long int lefthalf = mergeSorting(nums, low, mid);
        long long int righthalf = mergeSorting(nums, mid + 1, high);
        long long int c = counting(nums, low, mid, high);
        merge(nums, low, mid, high);
        return c + lefthalf + righthalf;
    }

    int reversePairs(vector<int> &nums)
    {
        int n = nums.size();
        return mergeSorting(nums, 0, n - 1);
    }
};