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
PRE-ORDER TRAVERSAL:
ROOT -> LEFT -> RIGHT
---------------------------------------------------------
*/
void preOrderTraversal(TreeNode* rootNode)
{
    if (rootNode != nullptr)
    {
        cout << rootNode->nodeValue << " ";

        preOrderTraversal(rootNode->leftChild);

        preOrderTraversal(rootNode->rightChild);
    }
}

int main()
{
    cout << "Pre-order traversal implemented.";

    return 0;
}