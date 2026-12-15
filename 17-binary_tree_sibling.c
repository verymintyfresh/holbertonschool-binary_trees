#include "binary_trees.h"

/**
 * binary_tree_sibling - Finds the sibling of a node
 * @node: The node to check
 *
 * Return: The node's sibling, or NULL otherwise
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node);
{
	if (!node || !(node->parent))
		return (NULL);

	if (node->parent->left == node)
		return (node->parent->right);
	else
		return (node->parent->left);
}
