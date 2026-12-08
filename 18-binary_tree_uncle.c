#include "binary_trees.h"
/**
 * binary_tree_sibling - Finds the sibling of a node
 * @node: Pointer to the node to find the sibling
 * Return: If node is NULL or parent is NULL, return NULL
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{

	if (node == NULL || node->parent == NULL)
		return (NULL);

	if (node->parent->left == NULL && node->parent->right != NULL)
		return (NULL);
	if (node->parent->left != NULL && node->parent->right == NULL)
		return (NULL);

	if (node->parent->left == NULL && node->parent->right == NULL)
		return (NULL);

	if (node->parent->left != NULL && node->parent->right != NULL)
	{
		if (node == node->parent->left)
		{
			return (node->parent->right);
		}
		if (node == node->parent->right)
		{
			return (node->parent->left);
		}
	}
	return (NULL);
}

/**
 * binary_tree_uncle - Finds the uncle of a node
 * @node: Pointer to the node to find the uncle
 * Return: If node is NULL or parent is NULL, return NULL
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *uncle;

	if (node == NULL)
		return (NULL);

	uncle = binary_tree_sibling(node->parent);
	if (uncle == NULL)
		return (NULL);
	return (uncle);
}
