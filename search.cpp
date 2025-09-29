#include <vector>
#include <algorithm>

namespace search
{
	int linearSearch(const std::vector<int>& nums, int target)
	{
		for (int i = 0; i < nums.size(); i++)
		{
			if (nums[i] == target)
			{
				return i; //find match with target return
			}
		}
		return -1; // number not found
	}

	int findFirst(const std::vector<int>& nums, int target)
	{
		auto iter = std::lower_bound(nums.begin(), nums.end(), target);

		if (iter != nums.end() && *iter == target)
		{
			return iter - nums.begin();
		}
		return -1; // not found
	}

	int countOcc(std::vector<int>& nums, int target)
	{
		// make sure vector is sorted first
		std::sort(nums.begin(), nums.end());

		auto lower = std::lower_bound(nums.begin(), nums.end(), target);
		auto upper = std::upper_bound(nums.begin(), nums.end(), target);
		return upper - lower; // aka the count of the occurances
	}
}
