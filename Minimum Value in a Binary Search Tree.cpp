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
FUNCTION TO FIND MINIMUM VALUE
---------------------------------------------------------
*/
int findMinimum(TreeNode* rootNode)
{
    TreeNode* currentNode = rootNode;

    // Move to the leftmost node
    while (currentNode->leftChild != nullptr)
    {
        currentNode = currentNode->leftChild;
    }

    return currentNode->nodeValue;
}

int main()
{
    TreeNode* rootNode = new TreeNode(50);
    rootNode->leftChild = new TreeNode(30);
    rootNode->leftChild->leftChild = new TreeNode(10);

    cout << "Minimum value is: " << findMinimum(rootNode);

    return 0;
}