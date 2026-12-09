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

Organizing Nodes in this way makes searching, insertion, and deletion easier at O(logn) if the BST is balanced. We don't have to inspect every node because we know that the data is ordered. At each iteration we will be searching through n/2 many nodes as the previous iteration.
