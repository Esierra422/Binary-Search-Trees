# INTRODUCTION

It's helpful to talk about a simpler, similar data structure before talking about BSTs. 

# LINKED LISTS

Linked Lists are a data structure that correlates data non-contiguously in memory using "Nodes". 

A node is something that has data and a pointer to another (the next) Node.

Thus, the data is handled using "Nodes" and organized with pointers to another Node.

This data structure is useful because modifying it becomes trivial (inserting or deleting nodes won't change the underlying structure of the list and is not expensive). It is a flexible data structure for data that constantly changes.

Searching, insertion, and deletion for nodes is O(n) because we have to inspect each node in the linked list before we find the correct spot. Worst case, we must inspect every node until we reach the end.
This can be mitigated by keeping track of the last node in the list (called the root of the Linked List). 

===Binary Search Trees===

LL is important for this discussion because it really is a simple structural version to Trees. Instead of a singular path to organize Nodes, we create multiple paths that branch out (like trees).

Binary Search Trees (BSTs) are a special type of tree that organize Nodes in a heirarchical manner. Data that is smaller than the root node gets put on the left - data greater than the root node gets put on the right.
This logic applies to the children of the root node, and the children of those children, and so on. 

Organizing Nodes in this way makes searching, insertion, and deletion easier at O(nlogn). We don't have to inspect every node, instead we just take one path out of many from tree to interact with the node.
