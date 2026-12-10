#include<iostream>
using namespace std;
#include<vector>
int fibonacci(int n)
{
    vector<int> dp(n+1);
    dp[0] = 0;
    dp[1] = 1;
    for(int i=2; i<=n; i++)
    {
        dp[i] = dp[i-1] + dp[i-2];
    }
    return dp[n];
}
int main()
{
    int n;
    cout<<"Enter the number of terms: ";
    cin>>n;

    cout<<"Fibonacci of "<<n<<" is "<<fibonacci(n)<<endl;

    cout<<endl;
    cout<<"Fibonacci series up to "<<n<<" terms: ";

    for(int i=0;i<n;i++)
    {
        cout<<fibonacci(i)<<" ";
    }
    return 0;
}