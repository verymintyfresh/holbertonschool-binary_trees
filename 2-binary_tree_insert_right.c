#include "binary_trees.h"

/**
 * binary_tree_insert_right - Inserts a node to the right of a binary tree
 * @parent: Parent of the new node
 * @value: The value to store in the new node
 *
 * Return: Pointer to the new node, or NULL (failure)
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node;

	if (!parent)
		return (NULL);

	new_node = malloc(sizeof(binary_tree_t));
	if (!new_node)
		return (NULL);

	new_node->n = value;
	new_node->right = NULL;
	new_node->right = NULL;
	new_node->parent = parent;

	if (parent->right == NULL)
		parent->right = new_node;
	else
	{
		new_node->right = parent->right;
		new_node->right->parent = new_node;
		parent->right = new_node;
	}

	return (new_node);
}
