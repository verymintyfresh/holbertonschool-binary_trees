#include "binary_trees.h"

/**
 * binary_tree_depth - Calculates the depth of a node
 * @tree: the node to check the depth of.
 *
 * Return: the depth of the node.
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	if (!tree || !(tree->parent))
		return (0);

	return (1 + binary_tree_depth(tree->parent));
}
