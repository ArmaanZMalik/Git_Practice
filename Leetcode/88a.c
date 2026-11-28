void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    for(int i=m; i<m+n; i++)
    {
        nums1[i]=nums2[i-m];
    }
    for(int i=0; i<m+n; i++)
    {
        int max=nums1[0],pos=0;
        for(int j=1; j<m+n-i; j++)
        {
            if(nums1[j]>max)
            {
                max=nums1[j];
                pos=j;
            }
        }
        nums1[pos]=nums1[m+n-i-1];
        nums1[m+n-i-1]=max;
    }
    return;
}