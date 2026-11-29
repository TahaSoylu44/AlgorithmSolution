#include <bits/stdc++.h>

using namespace std;

#define int long long
#define ll long long

void print(vector<string>& v)
{
    if (v.empty()) return;

    for (string& s : v) std::cout << s << "  ";
    std::cout << '\n';
}

void recursion(int n, string& current, int& num_of_left, int& num_of_right, vector<string>& v)
{
    if (current.length() == 2 * n) 
    {
        v.push_back(current);
        return;
    }

    // append left
    if (num_of_left < n)
    {
        current.push_back('(');
        num_of_left++;
        recursion(n, current, num_of_left, num_of_right, v);
        current.pop_back();
        num_of_left--;
    }

    // append right
    if (num_of_right < num_of_left)
    {
        current.push_back(')');
        num_of_right++;
        recursion(n, current, num_of_left, num_of_right, v);
        current.pop_back();
        num_of_right--;
    }
}

vector<string> generateParenthesis(int n)
{
    vector<string> v;
    string current;
    int num_of_left = 0;
    int num_of_right = 0;
    recursion(n, current, num_of_left, num_of_right, v);
    return v;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<string> result = generateParenthesis(3);
    print(result);  
    
    return 0;
}