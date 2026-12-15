#include "binary_trees.h"
/**
 * binary_tree_is_full - Checks if each node has 0 or 2 children
 * @tree: pointer to the binary tree
 *
 * Return: 0 if binary is not full 1 otherwise
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	if (!tree)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);
	if (tree->left == NULL && tree->right != NULL)
		return (0);
	if (tree->left != NULL && tree->right == NULL)
		return (0);
	return (binary_tree_is_full(tree->left) && binary_tree_is_full(tree->right));
}
