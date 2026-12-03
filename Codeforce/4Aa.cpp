#include<iostream>
using namespace std;
void watermelon(int W)
{
    if(W%2==0 && W>2)
    {
        cout << "Yes";
    }
    else
    {
        cout << "NO";
    }
}
int main()
{
    int W;
    cin >> W;
    watermelon(W);
    return 0;
}