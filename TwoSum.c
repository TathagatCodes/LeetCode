/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int n1, n2;
    int* p = (int *) malloc(sizeof(int) * 2);
    for (n1 = 0; n1 < numsSize; n1++) 
    {
        for (n2 = n1 + 1; n2 < numsSize; n2++) 
        {
            if ((nums[n1] + nums[n2]) == target) 
            {
                p[0] = n1;
                p[1] = n2;
                *returnSize = 2;
            }
        }
    }
    return p;
}
