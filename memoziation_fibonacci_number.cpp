#include <iostream>
#include <vector>

using namespace std;

int helper(int n, vector<int> &dp)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    if (dp[n] != -1)
        return dp[n];

    return dp[n] = helper(n - 1, dp) + helper(n - 2, dp);
}

int main()
{
    int n;
    cout << "Enter the number of terms: ";
    cin >> n;

    if (n < 0)
    {
        cout << "Please enter a non-negative integer." << endl;
        return 1;
    }

    vector<int> dp(n + 1, -1);
    cout << "Fibonacci term " << n << " is: " << helper(n, dp) << endl;

    return 0;
}