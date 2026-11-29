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

void helper(vector<int>& curr, vector<vector<int>>& v, vector<int>& nums, vector<bool>& visited)
{
    if (curr.size() == nums.size())
    {
        v.push_back(curr);
        return;
    }

    for (int i = 0; i < nums.size(); i++)
    {
        if (!visited[i])
        {
            curr.push_back(nums[i]);
            visited[i] = true;
            helper(curr, v, nums, visited);
            curr.pop_back();
            visited[i] = false;
        }
    }
}

vector<vector<int>> permute(vector<int>& nums)
{
    vector<vector<int>> v;
    vector<int> curr;
    vector<bool> visited(nums.size(), false);
    helper(curr, v, nums, visited);
    return v;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    vector<int> nums = {1,2,3};
    vector<vector<int>> result = permute(nums);  
    print(result);
    
    return 0;
}