#include <iostream>
#include <cmath>
#include <vector>
using namespace std;
int numOfDigits(int n)
{
    int count = 0;
    while (n > 0)
    {
        count++;
        n = n / 10;
    }
    return count;
}
int main()
{
    int n, k;
    cin >> n;
    cin >> k;
    vector<int> result;

    int sum = 0;
    for (int i = n; i <= k; i++)
    {
        int digits = numOfDigits(i);
        int temp = i; 
        double sum = 0;  

        while (temp)
        {
            int val = temp % 10;
            temp = temp / 10;
            sum += pow(val, digits);
        }

        if (sum == i)
        {
            result.push_back(i);
        }
    }
    for (int i = 0; i<result.size(); i++){
        cout<<result[i]<<" ";
    }

        return 0;
}