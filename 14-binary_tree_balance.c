#include "binary_trees.h"
/**
 * binary_tree_height - Calculates the height of a tree
 * @tree: The tree to calculate the heigh of.
 *
 * Return: The height of the tree.
 */

size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t left_height;
	size_t right_height;

	if (!tree)
		return (0);

	if (!(tree->left) && !(tree->right))
		return (1);

	left_height = binary_tree_height(tree->left);
	right_height = binary_tree_height(tree->right);
	return (1 + (left_height > right_height ? left_height : right_height));
}

/**
 * binary_tree_balance - Calculates the balance of a binary tree
 * @tree: Pointer to the binary tree
 *
 * Return: Balance of the binary tree
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (!tree)
		return (0);

	return (binary_tree_height(tree->left) - binary_tree_height(tree->right));
}
