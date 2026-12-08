
#include <stdio.h>

int binarySearch(int a[], int left, int right, int target) {
    if (left > right) return -1;

    int mid = left + (right - left) / 2;
    if (a[mid] == target) return mid;
    if (target < a[mid])
        return binarySearch(a, left, mid - 1, target);
    return binarySearch(a, mid + 1, right, target);
}

int main(void) {
    int n, a[100], target;
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;

    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &target);

    int index = binarySearch(a, 0, n - 1, target);
    if (index == -1) puts("Not found");
    else printf("Found at index %d\n", index);
    return 0;
}
