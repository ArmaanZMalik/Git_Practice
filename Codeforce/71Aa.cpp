#include<iostream>
#include<cstring>
using namespace std;
int main()
{
    int n;
    cin >> n;
    for(int i=0; i<n; i++)
    {
        string inp;
        cin >> inp;
        int len=inp.length();
        if(len>10)
        {
            cout << inp[0] << len-2 << inp[len-1];
        }
        else
        {
            cout << inp;
        }
        cout << "\n";
    }
    return 0;
}