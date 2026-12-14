#include "binary_trees.h"

/**
 * binary_tree_is_root - Checks if a node is a root node
 * @node: The node to check
 *
 * Return: 1 if a root node, 0 otherwise
 */
int binary_tree_is_root(const binary_tree_t *node)
{
	if (!node)
		return (0);

	return (node->parent == NULL);
}
