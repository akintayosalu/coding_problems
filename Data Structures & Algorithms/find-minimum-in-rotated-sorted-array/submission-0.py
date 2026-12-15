class Solution:
    def findMin(self, nums: List[int]) -> int:
        l = 0
        r = len(nums) - 1
        while (l < r):
            mid = l + ((r-l)//2)

            # mid -> right is monotonically increasing, min has to be on the left of mid OR mid itself
            if (nums[mid] < nums[r]):
                r = mid
            else:
                # mid > right, so inflection point is on the right half
                l = mid + 1
        return nums[l]

        