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
/**
 * binary_tree_is_perfect - Checks if binaray tree is balanced and full
 * @tree: pointer to the binary tree
 *
 * Return: whether the binary tree is perfect
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int left_is_perfect;
	int right_is_perfect;

	if (!tree)
		return (0);
	if (!(tree->left) && !(tree->right))
		return (1);
	if (!(tree->left) || !(tree->right))
		return (0);

	left_is_perfect = (binary_tree_balance(tree->left) == 0 &&
			   binary_tree_is_full(tree->left));

	right_is_perfect = (binary_tree_balance(tree->right) == 0 &&
			    binary_tree_is_full(tree->right));

	return (left_is_perfect && right_is_perfect);
}
