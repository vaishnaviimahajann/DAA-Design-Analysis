//2. Adjacency List Representation

#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> tree[7];

    tree[0] = {1, 2, 3};
    tree[1] = {4, 5};
    tree[2] = {6};

    cout << "Adjacency List:\n";

    for(int i = 0; i < 7; i++) {
        cout << i << " -> ";

        for(int j = 0; j < tree[i].size(); j++) {
            cout << tree[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}

//Parent Array Representation


#include <iostream>
using namespace std;

int main() {
    int parent[7] = {-1, 0, 0, 0, 1, 1, 2};

    cout << "Parent Array:\n";

    for(int i = 0; i < 7; i++) {
        cout << "Node " << i
             << " : Parent = "
             << parent[i] << endl;
    }

    return 0;
}


/*
General Tree Representation – Viva Questions & Answers
1. Basic Tree Questions
Q1. What is a tree?

A tree is a non-linear data structure that consists of nodes connected by edges.

Q2. What is a general tree?

A general tree is a tree in which a node can have any number of children.

Q3. What is a node?

A node is an element of a tree that stores data.

Q4. What is an edge?

An edge is a connection between two nodes.

Q5. What is the root node?

The root is the topmost node of a tree. It has no parent.

Q6. What is a parent node?

A parent is a node that has one or more children.

Q7. What is a child node?

A child is a node directly connected below another node.

Q8. What is a leaf node?

A leaf node is a node that has no children.

Q9. What is an internal node?

An internal node is a node that has at least one child.

Q10. What is the degree of a node?

The degree of a node is the number of children it has.

Q11. What is the degree of a tree?

The degree of a tree is the maximum degree of any node in that tree.

Q12. What is the height of a tree?

The height of a tree is the number of edges in the longest path from the root to a leaf.

Q13. How many edges are present in a tree with n nodes?

A tree with n nodes has exactly n−1 edges.

Q14. Is a tree a linear or non-linear data structure?

A tree is a non-linear data structure.

Q15. Can a tree contain a cycle?

No. A tree is an acyclic data structure.

2. Practical-Based Questions
Q16. What is the aim of this practical?

To create and represent a general tree using adjacency list and parent array representations.

Q17. Which representations did you use in this practical?

I used:
1. Adjacency list representation
2. Parent array representation
Q18. What is adjacency list representation?

Adjacency list representation stores the children of each node in a list.

Q19. What is parent array representation?

Parent array representation stores the parent of each node in an array.

Q20. Why did you use adjacency list?

It is useful for storing the connections between nodes and their children.

Q21. Why did you use a parent array?

It helps us easily identify the parent of any node.

Q22. What does tree[0] = {1,2,3} mean?

It means node 0 has three children: nodes 1, 2, and 3.

Q23. What does tree[1] = {4,5} mean?

It means node 1 has two children: nodes 4 and 5.

Q24. What does tree[2] = {6} mean?

It means node 2 has one child: node 6.

Q25. Why are nodes 3, 4, 5, and 6 empty in the adjacency list?

Because these nodes do not have any children. They are leaf nodes.

Q26. What does parent[0] = -1 mean?

It means node 0 is the root node and has no parent.

Q27. What does parent[4] = 1 mean?

It means node 1 is the parent of node 4.

Q28. Why is the parent of the root stored as -1?

Because the root does not have a parent. We use -1 to represent this.

Q29. What is the difference between adjacency list and parent array?

Adjacency list stores the children of each node, while parent array stores the parent of each node.

Q30. Which representation is better for finding children?

Adjacency list is better because the children are directly stored in the list.

Q31. Which representation is better for finding the parent?

Parent array is better because the parent can be accessed directly using the node's index.

3. C++ Code Questions
Q32. Why did you include iostream?

It is used for input and output operations such as cin and cout.

Q33. Why did you include vector?

Because we used vectors to store the children of each node.

Q34. What is a vector in C++?

A vector is a dynamic array that can grow or shrink in size.

Q35. What does vector<int> tree[7] mean?

It creates an array of 7 vectors. Each vector stores the children of one node.

Q36. Why did you use an array of vectors?

Because each node can have a different number of children.

Q37. What does tree[0] represent?

It represents the list of children of node 0.

Q38. What does tree[i].size() return?

It returns the number of elements stored in the vector tree[i].

Q39. Why did you use a for loop?

To access and display each node and its children.

Q40. What is the purpose of cout?

It displays output on the screen.

Q41. What is the purpose of endl?

It moves the output cursor to the next line.

Q42. Why did you use using namespace std?

It allows us to use standard library names without writing std:: every time.

Q43. What does return 0 mean?

It indicates that the program has executed successfully.

Q44. Can we use an array instead of a vector?

Yes, but a fixed-size array may waste memory or limit the number of children.

Q45. Can we represent a tree using a matrix?

Yes. We can use an adjacency matrix, but it may require more memory.

4. Output and Tree Structure Questions
For our practical, the tree was:
A is the root; E, F, G, and D are leaf nodes.

Q46. How many nodes are present in this tree?

There are 7 nodes.

Q47. How many edges are present?

There are 6 edges.

Q48. Which is the root node?

A, or node 0.

Q49. Which are the leaf nodes?

D, E, F, and G — nodes 3, 4, 5, and 6.

Q50. What is the degree of node A?

3, because A has three children.

Q51. What is the degree of node B?

2, because B has two children.

Q52. What is the degree of node C?

1, because C has one child.

Q53. What is the degree of node D?

0, because D has no children.

Q54. What is the height of this tree?

The height is 2 edges.

Q55. What is the parent of node G?

Node C, or node 2.

Q56. What are the children of node B?

Nodes E and F, or nodes 4 and 5.

Q57. What are the siblings of node B?

Nodes C and D are B's siblings because they have the same parent A.

Q58. What is the root's parent in the parent array?

-1.

5. Complexity Questions
Q59. What is the time complexity of creating this tree?

For this program, the number of nodes and edges is fixed. In general, building a tree using adjacency lists takes O(n) time for a tree with n nodes.

Q60. What is the space complexity of adjacency list representation?

O(n) for a tree, because a tree with n nodes has n−1 edges.

Q61. What is the space complexity of parent array representation?

O(n), because we store one parent entry for each node.

Q62. What is the time complexity of displaying the adjacency list?

O(n) for a tree, because we visit every node and every edge.

Q63. What is the time complexity of finding a parent using a parent array?

O(1), because we can access it directly using the index.

Q64. What is the time complexity of finding all children using an adjacency list?

O(k), where k is the number of children of that node.

Q65. Which representation uses less memory: adjacency list or adjacency matrix?

For a tree, adjacency list generally uses less memory than an adjacency matrix.

6. Difference and Concept Questions
Q66. What is the difference between a general tree and a binary tree?

A general tree can have any number of children, while a binary tree can have at most two children.

Q67. What is the difference between a tree and a graph?

A tree is a connected graph with no cycles. A graph may contain cycles and may be disconnected.

Q68. What is the difference between BFS and DFS?

BFS visits nodes level by level, while DFS explores one branch deeply before moving to another.

Q69. Which data structure is used in BFS?

Queue.

Q70. Which data structure is used in DFS?

Stack or recursion.

Q71. Can a tree have more than one root?

No. A tree has one root.

Q72. Can a node have more than one parent in a tree?

No. Every node except the root has exactly one parent.

Q73. Is every leaf node an internal node?

No. A leaf node has no children, while an internal node has at least one child.

Q74. Can a general tree have 4 or 5 children for one node?

Yes. A general tree can have any number of children.

Q75. Why is tree representation important?

It helps store hierarchical data and perform operations such as searching, traversal, and finding parent-child relationships.
*/

