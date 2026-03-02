#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <limits>
#include <cstdint>
#include <cstdlib>
#include <string>
using namespace std;


int main()
{
    int n;
    cin>>n;
    long long sum =1;
    for(int i=1;i<=(n-1)/2;i++)
    {
        sum += 4LL*(2*i+1)*(2*i+1)-12LL*i;
    }
    cout << sum << endl;
}