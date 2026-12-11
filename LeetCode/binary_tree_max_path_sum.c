
int maxSum;

int max(int a, int b) {
    return (a > b) ? a : b;
}

int findSum(struct TreeNode* root) {
    if (root == NULL)
        return 0;

    int left = max(0, findSum(root->left));
    int right = max(0, findSum(root->right));

    int sum = root->val + left + right;

    maxSum = max(maxSum, sum);

    return root->val + max(left, right);
}

int maxPathSum(struct TreeNode* root) {
    maxSum = -1000000;

    findSum(root);

    return maxSum;
}
