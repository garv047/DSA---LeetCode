
int* getRow(int rowIndex, int* returnSize) {
    int *a = (int*)calloc(rowIndex + 1, sizeof(int));

    *returnSize = rowIndex + 1;
    a[0] = 1;

    for (int i = 1; i <= rowIndex; i++) {
        for (int j = i; j >= 1; j--) {
            a[j] = a[j] + a[j - 1];
        }
    }

    return a;
}
