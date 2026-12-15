#include "binary_trees.h"

/**
 * binary_tree_uncle - Finds the uncle of a node
 * @node: The node to check
 *
 * Return: The node's uncle, or NULL otherwise
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *parent;

	if (!node || !(node->parent))
		return (NULL);

	parent = node->parent;

	if (!(parent->parent))
		return (NULL);

	if (parent->parent->left == parent)
		return (parent->parent->right);
	else
		return (parent->parent->left);
}
