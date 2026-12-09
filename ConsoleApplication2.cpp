// ConsoleApplication2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

/*
===LINKED LIST===

A data structure that correlates data non-contiguously in memory using "Nodes". 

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

         10
    6           15
 3    8      11    20
*/

#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

class BST {
private:
    Node* root;
    queue<int> levels;

    bool find(int value, Node* root) {
        bool result = false;

        if (root == nullptr) {
            return result;
        }
        // check if current node is the one
        if (root->data == value) {
            result = true;
        }
        // otherwise, check left and repeat
        if (value < root->data) {
            return find(value, root->left);
        }
        // otherwise, check right and repeat
        if (value > root->data) {
            return find(value, root->right);
        }
        return result;
    }

    /*
    clarification -
    Node* root isn't actually the root node of the bst (though it always starts off the way).
    rather, it is the CURRENT root node that is being inspected (before branching off to root->left or root->right). 
    Therefore, we must inspect the CURRENT root node before branching off if we have to. 

    purpose - 
    inserts a node if the current root node being inspected is empty (in which case, we have a space to insert a new root node).
    If we have not found an empty space to create a new node, we must find one by iterating through the BST.

    While iterating through the BST, we must keep track of the last position we visited. This was not important in the find() function because we are not making any changes in the BST.
    Here, the structure of the BST will change and making that change requires us to keep track of where exactly this node will be located. 
    
    For that reason, each time we recursively call insert(), we must keep track of the path we are taking. 
    This requires the function to return a Node*, or a location of the last node visited.

    Once the node is created in a nullptr space, we need to exit the function. By this point in time, we will have created the links that relate this new node to the rest of the BST.
    We then return the node. The helper public function below gives the function a starting point to always relate the new Node with the main root of the BST.
    
    */
    Node* insert(int value, Node* root) {
        if (root == nullptr) {
            cout << "new Node: " << value << endl;
            return new Node(value);
        }
        // otherwise, check left and repeat
        else if (value < root->data) {
            root->left = insert(value, root->left);
        }
        // otherwise, check right and repeat
        else if (value > root->data) {
            root->right = insert(value, root->right);
        }
        //unwind
        return root;

    }


public:
    BST() {
        root = nullptr;
    }

    bool find(int value) {
        return find(value, root);
    }

    Node* insert(int value) {
        root = insert(value, root);
        return root;
    }

    //returns a vector of all numbers in the BFS (in order)
    //vector<int> BFSearch() {
    //    queue<Node*> nodes;
    //    vector<int> result;

    //    nodes.push(root);

    //    while (nodes.size() != 0) {
    //        Node* tracker = nodes.front();

    //        if (tracker->left != nullptr) {

    //            nodes.push(tracker->left);
    //        }
    //        if (tracker->right != nullptr) {
    //            nodes.push(tracker->right);
    //        }

    //        int value = nodes.front()->data;
    //        //cout << value << endl;
    //        result.push_back(value);
    //        nodes.pop();
    //    }

    //    return result;
    //}



    //          10
    //    6           15
    //    3    8      11    20
    vector<int> BFSearch() {
        queue<Node*> q{};
        vector<int> results{};

        q.push(root);
        while (!q.empty()) {
            //save result
            results.push_back(q.front()->data);
            //find neighbors
            if (q.front()->left != nullptr){
                q.push(q.front()->left);
            }
            if (q.front()->right != nullptr) {
                q.push(q.front()->right);
            }
            //delete!
            q.pop();
        }
        return results;
    }

};

int main()
{
    BST bst;

    bst.insert(10);
    bst.insert(6);
    bst.insert(15);
    bst.insert(3);
    bst.insert(8);
    bst.insert(11);
    bst.insert(20);

    bool result = bst.find(3);
    if (result) {
        cout << "found!" << endl;
    }
    else {
        cout << "not found!" << endl;
    }

    vector<int> prnt = bst.BFSearch();
    for (int& value : prnt) {
        cout << value << endl;
    }

    return 0;
  


    
    
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
