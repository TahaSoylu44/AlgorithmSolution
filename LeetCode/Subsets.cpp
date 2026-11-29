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

vector<vector<int>> subsets(vector<int>& nums)
{
    int size = nums.size();
    int overall = 1 << size;
    vector<vector<int>> result(overall);

    for (int mask = 0; mask < overall; mask++)
    {
        vector<int> current;

        for (int i = 0; i < size; i++)
        {
            if ((mask >> i) & 1) current.push_back(nums[i]);
        }

        result[mask] = current;
    }
    return result;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> nums = {1,2,3};
    vector<vector<int>> result = subsets(nums);
    print(result);
    
    return 0;
}