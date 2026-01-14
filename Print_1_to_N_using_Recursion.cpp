#include <bits/stdc++.h>
using namespace std;

void printNum(int base, int num)
{
    if (num >= base)
    {
        cout << base << " ";
        printNum(base + 1, num);
    }
    else
    {
        // cout<<1;
        return;
    }
}

int main()
{
    int base = 1;
    int N = 1;
    printNum(base, N);
    return 0;
}