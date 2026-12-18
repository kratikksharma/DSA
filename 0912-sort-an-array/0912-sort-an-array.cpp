class Solution {
    std::mt19937 rng{std::random_device{}()};
    int partition(std::vector<int>& nums, int left, int right) {
        std::uniform_int_distribution<int> pick(left, right);
        int pivotIndex = pick(rng);
        int pivot = nums[pivotIndex];

        std::swap(nums[pivotIndex], nums[right]);

        int boundary = left;
        for (int i = left; i < right; ++i) {
            if (nums[i] < pivot) {
                std::swap(nums[boundary], nums[i]);
                ++boundary;
            }
        }

        std::swap(nums[boundary], nums[right]);
        return boundary;
    }

    void quickSort(std::vector<int>& nums, int left, int right) {
        if (left >= right) return;

        int pivotIndex = partition(nums, left, right);
        quickSort(nums, left, pivotIndex - 1);
        quickSort(nums, pivotIndex + 1, right);
    }

public:
    std::vector<int> sortArray(std::vector<int>& nums) {
        quickSort(nums, 0, static_cast<int>(nums.size()) - 1);
        return nums;
    }
};