class Solution {
    mt19937 rng{random_device{}()};

    int partition(vector<int>& nums, int left, int right) {
        uniform_int_distribution<int> dist(left, right);
        int pivotIndex = dist(rng);
        int pivot = nums[pivotIndex];

        swap(nums[pivotIndex], nums[right]);

        int boundary = left;
        for (int i = left; i < right; ++i) {
            if (nums[i] < pivot) {
                swap(nums[boundary], nums[i]);
                ++boundary;
            }
        }

        swap(nums[boundary], nums[right]);
        return boundary;
    }

    void quickSort(vector<int>& nums, int left, int right) {
        if (left >= right) return;

        int pivotIndex = partition(nums, left, right);
        quickSort(nums, left, pivotIndex - 1);
        quickSort(nums, pivotIndex + 1, right);
    }

public:
    vector<int> sortArray(vector<int>& nums) {
        quickSort(nums, 0, static_cast<int>(nums.size()) - 1);
        return nums;
    }
};