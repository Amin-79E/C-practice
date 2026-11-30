int** generate(int numRows, int* returnSize, int** returnColumnSizes) {

    int** triangle = malloc(numRows * sizeof(int*));

    *returnSize = numRows;
    *returnColumnSizes = malloc(numRows * sizeof(int));

    for (int i = 0; i < numRows; i++) {

        triangle[i] = malloc((i + 1) * sizeof(int));
        (*returnColumnSizes)[i] = i + 1;

        triangle[i][0] = 1;
        triangle[i][i] = 1;

        for (int j = 1; j < i; j++) {
            triangle[i][j] = triangle[i - 1][j - 1]
                           + triangle[i - 1][j];
        }
    }

    return triangle;
}
