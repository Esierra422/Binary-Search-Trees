# INTRODUCTION

It's helpful to talk about a simpler, similar data structure before talking about Binary Search Trees (BSTs).

# LINKED LISTS

Linked Lists are a data structure that relates data non-contiguously in memory using "Nodes". 

A node is something that has data and a pointer to another (the next) Node.

Data is contained in "Nodes" and ordered with pointers to another Node.

This data structure is useful if you need a flexible data structure to constantly modify. Modifying a linked list (insertion and deletion) will not change the underlying structure of the Linked List.

Searching, insertion, and deletion for nodes is O(n) because we have to inspect each node in the linked list before we find the correct spot. Worst case, we must inspect every node.
These time complexities can be mitigated by keeping track of the last node in the Linked List (called the tail of the Linked List). 

# BINARY SEARCH TREES

Instead of a singular path to organize Nodes like what you would see in a Linked List, we create multiple paths that branch out (like tree branches).

BSTs are a special type of tree that organize Nodes in a hierarchical manner. Data that is smaller than the root node gets put on the left - data greater than the root node gets put on the right.
This logic applies to the children of the root node, and the children of those children, and so on. 

Organizing Nodes this way makes searching, insertion, and deletion more efficient when the BST is balanced.
Unlike a Linked List, we don't necessarily have to inspect every Node. Because the data is ordered, each comparison allows us to eliminate one branch of the tree.
In a balanced BST, the number of remaining candidates is approximately halved with each step:

n  →  n/2  →  n/4  →  n/8  →  ...

This results in logarithmic time complexity: O(log n).
