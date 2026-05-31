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
FUNCTION TO FIND MAXIMUM VALUE
---------------------------------------------------------
*/
int findMaximum(TreeNode* rootNode)
{
    TreeNode* currentNode = rootNode;

    // Move to the rightmost node
    while (currentNode->rightChild != nullptr)
    {
        currentNode = currentNode->rightChild;
    }

    return currentNode->nodeValue;
}

int main()
{
    TreeNode* rootNode = new TreeNode(50);
    rootNode->rightChild = new TreeNode(70);
    rootNode->rightChild->rightChild = new TreeNode(90);

    cout << "Maximum value is: " << findMaximum(rootNode);

    return 0;
}