#include "binary_trees.h"

/**
 * binary_tree_inorder - Traverses a binary tree using the in-order.
 * @tree: The tree to traverse.
 * @func: The function to apply to each node's value.
 *
 * Return: nothing.
 */
void binary_tree_inorder(const binary_tree_t *tree, void (*func)(int))
{
	if (!tree || !func)
		return;

	binary_tree_inorder(tree->left, func);
	func(tree->n);
	binary_tree_inorder(tree->right, func);
}
