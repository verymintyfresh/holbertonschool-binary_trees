#include "binary_trees.h"

/**
 * binary_tree_postorder - Traverses a binary tree right-first.
 * @tree: The tree to traverse.
 * @func: The function to apply to each node's value.
 *
 * Return: nothing.
 */
void binary_tree_postorder(const binary_tree_t *tree, void (*func)(int))
{
	if (!tree || !func)
		return;

	binary_tree_postorder(tree->left, func);
	binary_tree_postorder(tree->right, func);
	func(tree->n);
}
