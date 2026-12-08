#include "binary_trees.h"
/**
 * tree_height - Measures the height of a binary tree
 * @tree: Pointer to the root node of the tree to measure the height
 * Return: If tree is NULL, your function must return 0
 */
static int tree_height(const binary_tree_t *tree)
{
	size_t left = 0;
	size_t right = 0;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (0);
	left = tree_height(tree->left);
	right = tree_height(tree->right);

	if (left >= right)
		return (left + 1);
	else
		return (right + 1);

}
/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 * Return: If tree is NULL, your function must return 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t left = 0;
	size_t right = 0;
	size_t hl = 0;
	size_t hr = 0;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right != NULL)
		return (0);
	if (tree->left != NULL && tree->right == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);
	if (tree->left != NULL && tree->right != NULL)
	{
		left = binary_tree_is_perfect(tree->left);
		right = binary_tree_is_perfect(tree->right);
		hl = tree_height(tree->left);
		hr = tree_height(tree->right);
	}

	if (left == 1 && right == 1 && hl == hr)
		return (1);
	else
		return (0);
}
