#include<iostream>
using namespace std;
int main()
{
    int n,k;
    cin >> n >> k;
    int arr[n];
    for(int i=0; i<n; i++)
    {
        cin >> arr[i];
    }
    int check=arr[k-1];
    int adv=0;
    for(int i=0; i<n; i++)
    {
        if(arr[i]>=check && arr[i]>0)
        {
            adv++;
        }
    }
    cout << adv;
    return 0;
}