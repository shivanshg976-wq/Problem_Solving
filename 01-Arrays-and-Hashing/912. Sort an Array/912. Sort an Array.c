1#include <stdlib.h>
2
3void merge(int* nums, int* temp, int left, int mid, int right) {
4    int i = left;
5    int j = mid + 1;
6    int k = left;
7
8    while (i <= mid && j <= right) {
9        if (nums[i] <= nums[j]) {
10            temp[k++] = nums[i++];
11        }
12        else {
13            temp[k++] = nums[j++];
14        }
15    }
16
17    while (i <= mid) {
18        temp[k++] = nums[i++];
19    }
20
21    while (j <= right) {
22        temp[k++] = nums[j++];
23    }
24
25    for (int x = left; x <= right; x++) {
26        nums[x] = temp[x];
27    }
28}
29
30void mergeSort(int* nums, int* temp, int left, int right) {
31    if (left >= right) {
32        return;
33    }
34
35    int mid = left + (right - left) / 2;
36
37    mergeSort(nums, temp, left, mid);
38    mergeSort(nums, temp, mid + 1, right);
39
40    merge(nums, temp, left, mid, right);
41}
42
43/**
44 * Note: The returned array must be malloced, assume caller calls free().
45 */
46int* sortArray(int* nums, int numsSize, int* returnSize) {
47
48    *returnSize = numsSize;
49
50    int* temp = malloc(numsSize * sizeof(int));
51
52    if (numsSize > 1) {
53        mergeSort(nums, temp, 0, numsSize - 1);
54    }
55
56    free(temp);
57
58    return nums;
59}