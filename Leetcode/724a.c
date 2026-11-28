int pivotIndex(int* nums, int numsSize) {
    for(int i=0; i<numsSize; i++)
    {
        int suml=0,sumr=0;
        for(int j=0; j<i; j++)
        {
            suml+=nums[j];
        }
        for(int j=numsSize-1; j>i; j--)
        {
            sumr+=nums[j];
        }
        if(suml==sumr)
        {
            return i;
        }
    }
    return -1;
}