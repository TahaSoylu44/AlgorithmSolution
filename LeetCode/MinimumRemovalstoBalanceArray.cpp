#include <bits/stdc++.h>

using namespace std;

#define int long long
#define ll long long

int minRemoval(vector<int>& nums, int k)
{
    sort(nums.begin(), nums.end());
    int max_window = 0;

    int left = 0;
    int right = 0;

    while (right < nums.size())
    {
        while (nums[left] <= nums[right] / k)
        {
            if ((nums[right] % k == 0) & (nums[left] == nums[right] / k)) break;
            else left++;
        }
        max_window = max(max_window, right - left + 1);
        std::cout << max_window << '\n';
        right++;
    }

    return nums.size() - max_window;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> nums = {1,2,6,9};
    std::cout << minRemoval(nums, 3)<< '\n';    
    
    return 0;
}