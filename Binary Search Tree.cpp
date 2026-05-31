#include <iostream>
using namespace std;

/*
---------------------------------------------------------
CLASS REPRESENTING A NODE IN THE BINARY SEARCH TREE
---------------------------------------------------------
*/
class TreeNode
{
public:
    int nodeValue;
    TreeNode* leftChild;
    TreeNode* rightChild;

    TreeNode(int value)
    {
        nodeValue = value;
        leftChild = nullptr;
        rightChild = nullptr;
    }
};

/*
---------------------------------------------------------
FUNCTION TO SEARCH FOR A KEY IN BINARY SEARCH TREE
---------------------------------------------------------
*/
bool searchKey(TreeNode* rootNode, int targetKey)
{
    // Base condition: tree is empty or key is found
    if (rootNode == nullptr)
    {
        return false;
    }

    if (rootNode->nodeValue == targetKey)
    {
        return true;
    }

    // Search in left subtree
    if (targetKey < rootNode->nodeValue)
    {
        return searchKey(rootNode->leftChild, targetKey);
    }

    // Search in right subtree
    return searchKey(rootNode->rightChild, targetKey);
}

/*
---------------------------------------------------------
MAIN FUNCTION
---------------------------------------------------------
*/
int main()
{
    // Creating BINARY SEARCH TREE manually
    TreeNode* rootNode = new TreeNode(50);
    rootNode->leftChild = new TreeNode(30);
    rootNode->rightChild = new TreeNode(70);
    rootNode->leftChild->leftChild = new TreeNode(20);
    rootNode->leftChild->rightChild = new TreeNode(40);

    int targetKey = 40;

    if (searchKey(rootNode, targetKey))
    {
        cout << "Key found in the Binary Search Tree." << endl;
    }
    else
    {
        cout << "Key not found in the Binary Search Tree." << endl;
    }

    return 0;
}