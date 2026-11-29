#include <bits/stdc++.h>

using namespace std;

#define int long long
#define ll long long

void print(vector<vector<int>>& matrix)
{
    if (matrix.empty()) return;

    for (int i = 0; i < matrix.size(); i++)
    {
        for (int num : matrix[i]) std::cout << num << " ";
        std::cout << '\n';
    }
}

void helper(vector<vector<int>>& result, vector<int>& curr, vector<int>& nums, vector<bool>& visited)
{
    if (curr.size() == nums.size())
    {
        result.push_back(curr);
        return;
    }

    vector<bool> used(21, false);   // yatay eksen kontrolü

    for (int i = 0; i < nums.size(); i++)
    {
        if (!visited[i])    // dikey eksen kontrolü
        {
            if (!used[nums[i] + 10])    // bu branch daha önce açıldı mı?
            {
                used[nums[i] + 10] = true;  // bu branch açıldı
                curr.push_back(nums[i]);
                visited[i] = true;
                helper(result, curr, nums, visited);
                curr.pop_back();
                visited[i] = false;
            }
        }
    }
}

vector<vector<int>> permuteUnique(vector<int>& nums)
{
    vector<int> curr;
    vector<vector<int>> result;
    vector<bool> visited(nums.size(), false);
    helper(result, curr, nums, visited);
    return result;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    vector<int> nums = {1,1,2};
    vector<vector<int>> result = permuteUnique(nums);
    print(result);
    
    return 0;
}