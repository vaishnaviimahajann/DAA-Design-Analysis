/*1. Aim
To implement an AVL tree and perform rotations to maintain balance after insertion.
2. What is an AVL Tree?
An AVL tree is a self-balancing Binary Search Tree (BST) in which the height difference between the left and right subtrees of every node is at most 1.

The name AVL comes from its inventors, Adelson-Velsky and Landis.
3. Balance Factor
The balance factor of a node is calculated as:
\[
BF = Height(Left) - Height(Right)
\]

For a balanced AVL tree, the balance factor of every node must be:
\[
-1,\ 0,\ +1
\]

If the balance factor becomes less than -1 or greater than +1, the tree needs rotation.
4. Types of AVL Tree Rotations
There are 4 types of rotations:










1. LL Rotation (Right Rotation)

Occurs when insertion is in the left subtree of the left child.

Example: 30, 20, 10













2. RR Rotation (Left Rotation)

Occurs when insertion is in the right subtree of the right child.

Example: 10, 20, 30













3. LR Rotation (Left-Right Rotation)

Occurs when insertion is in the right subtree of the left child.

Example: 30, 10, 20













4. RL Rotation (Right-Left Rotation)

Occurs when insertion is in the left subtree of the right child.

Example: 10, 30, 20



5. Rotation Examples
Case 1: LL Rotation
Insert: 30, 20, 10

Before rotation:
      30
     /
    20
   /
  10


Perform a Right Rotation on node 30.

After rotation:
      20
     /  \
    10   30


Case 2: RR Rotation
Insert: 10, 20, 30

Before rotation:
  10
    \
     20
       \
        30


Perform a Left Rotation on node 10.

After rotation:
      20
     /  \
    10   30


Case 3: LR Rotation
Insert: 30, 10, 20

Before rotation:
      30
     /
    10
      \
       20


Steps:
1. Left rotation on node 10.
2. Right rotation on node 30.
After rotation:
      20
     /  \
    10   30


Case 4: RL Rotation
Insert: 10, 30, 20

Before rotation:
  10
    \
     30
    /
   20


Steps:
1. Right rotation on node 30.
2. Left rotation on node 10.
After rotation:
      20
     /  \
    10   30


6. TC and SC
Operation	Time Complexity
Searching	O(log n)
Insertion	O(log n)
Deletion	O(log n)
Single rotation	O(1)
Space complexity (recursive implementation)	O(log n)

Viva answer:

The time complexity of AVL tree insertion is O(log n), because the AVL tree remains height-balanced. A single rotation takes O(1) time. The space complexity of a recursive implementation is O(log n) due to the recursion stack
  */.
