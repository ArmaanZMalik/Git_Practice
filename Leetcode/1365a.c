/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    *returnSize=numsSize;
    int* res=(int*)malloc(*returnSize*sizeof(int));
    for(int i=0; i<numsSize; i++)
    {
        int small=0;
        for(int j=0; j<numsSize; j++)
        {
            if(j==i)
            {
                continue;
            }
            if(nums[i]>nums[j])
            {
                small++;
            }
        }
        res[i]=small;
    }
    return res;
}