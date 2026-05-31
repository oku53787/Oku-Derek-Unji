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
IN-ORDER TRAVERSAL:
LEFT -> ROOT -> RIGHT
---------------------------------------------------------
*/
void inOrderTraversal(TreeNode* rootNode)
{
    if (rootNode != nullptr)
    {
        inOrderTraversal(rootNode->leftChild);

        cout << rootNode->nodeValue << " ";

        inOrderTraversal(rootNode->rightChild);
    }
}

int main()
{
    TreeNode* rootNode = new TreeNode(50);
    rootNode->leftChild = new TreeNode(30);
    rootNode->rightChild = new TreeNode(70);

    cout << "In-order Traversal: ";
    inOrderTraversal(rootNode);

    return 0;
}