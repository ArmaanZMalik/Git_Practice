int removeElement(int* nums, int numsSize, int val) {
    int valocc=0;
    int nonval=0;
    for(int i=0; i<numsSize-valocc; i++)
    {
        if(nums[i]==val)
        {
            nums[i--]=nums[numsSize-valocc-1];
            valocc++;
        }
        else
        {
            nonval++;
        }
    }
    return nonval;
}