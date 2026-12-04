
/**
 * Note: The returned array must be malloced,
 * assume caller calls free().
 */
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {

    int* result = (int*)malloc(numsSize * sizeof(int));

    int leftProduct = 1;

    for (int i = 0; i < numsSize; i++) {
        result[i] = leftProduct;
        leftProduct = leftProduct * nums[i];
    }

    int rightProduct = 1;

    for (int i = numsSize - 1; i >= 0; i--) {
        result[i] = result[i] * rightProduct;
        rightProduct = rightProduct * nums[i];
    }

    *returnSize = numsSize;

    return result;
}
