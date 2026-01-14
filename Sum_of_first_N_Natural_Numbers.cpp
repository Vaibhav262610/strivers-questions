#include <bits/stdc++.h>
using namespace std;

void printNum(int sum, int N, int count)
{
    if (count > N)
    {
        cout << sum;
        return;
    }
    else
    {
        // cout << "runs " << count;
        printNum(sum + count, N, count + 1);
    }
}

int main()
{
    int sum = 0;
    int count = 1;
    int N = 5;
    printNum(sum, N, count);
    return 0;
}