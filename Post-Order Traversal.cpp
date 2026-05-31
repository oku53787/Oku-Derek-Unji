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
POST-ORDER TRAVERSAL:
LEFT -> RIGHT -> ROOT
---------------------------------------------------------
*/
void postOrderTraversal(TreeNode* rootNode)
{
    if (rootNode != nullptr)
    {
        postOrderTraversal(rootNode->leftChild);

        postOrderTraversal(rootNode->rightChild);

        cout << rootNode->nodeValue << " ";
    }
}

int main()
{
    cout << "Post-order traversal implemented.";

    return 0;
}