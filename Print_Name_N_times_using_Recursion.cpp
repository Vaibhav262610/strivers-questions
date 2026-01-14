#include <bits/stdc++.h>
using namespace std;

void Ntimes(int count, int N, string name)
{
    if (count == N)
    {
        return;
    }
    cout << name << " ";
    Ntimes(count, N + 1, name);
}

int main()
{
    string name = "Vaibhav";
    int num = 3;
    Ntimes(num, 0, name);

    return 0;
}