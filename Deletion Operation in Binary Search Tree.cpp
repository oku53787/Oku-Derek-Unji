#include <iostream>
using namespace std;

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
FUNCTION TO FIND MINIMUM NODE
---------------------------------------------------------
*/
TreeNode* findMinimumNode(TreeNode* rootNode)
{
    TreeNode* currentNode = rootNode;

    while (currentNode && currentNode->leftChild != nullptr)
    {
        currentNode = currentNode->leftChild;
    }

    return currentNode;
}

/*
---------------------------------------------------------
FUNCTION TO DELETE A NODE
---------------------------------------------------------
*/
TreeNode* deleteNode(TreeNode* rootNode, int targetValue)
{
    if (rootNode == nullptr)
    {
        return rootNode;
    }

    // Search in left subtree
    if (targetValue < rootNode->nodeValue)
    {
        rootNode->leftChild = deleteNode(rootNode->leftChild, targetValue);
    }

    // Search in right subtree
    else if (targetValue > rootNode->nodeValue)
    {
        rootNode->rightChild = deleteNode(rootNode->rightChild, targetValue);
    }

    // Node found
    else
    {
        // Case 1: No child
        if (rootNode->leftChild == nullptr &&
            rootNode->rightChild == nullptr)
        {
            delete rootNode;
            return nullptr;
        }

        // Case 2: One child
        if (rootNode->leftChild == nullptr)
        {
            TreeNode* temporaryNode = rootNode->rightChild;
            delete rootNode;
            return temporaryNode;
        }

        if (rootNode->rightChild == nullptr)
        {
            TreeNode* temporaryNode = rootNode->leftChild;
            delete rootNode;
            return temporaryNode;
        }

        // Case 3: Two children
        TreeNode* minimumNode = findMinimumNode(rootNode->rightChild);

        rootNode->nodeValue = minimumNode->nodeValue;

        rootNode->rightChild =
            deleteNode(rootNode->rightChild,
                       minimumNode->nodeValue);
    }

    return rootNode;
}

int main()
{
    cout << "Deletion operation implemented successfully.";

    return 0;
}