#include <iostream>
using namespace std;

/*
---------------------------------------------------------
NODE CLASS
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
FUNCTION TO INSERT A NEW VALUE
---------------------------------------------------------
*/
TreeNode* insertNode(TreeNode* rootNode, int newValue)
{
    // If tree is empty, create new node
    if (rootNode == nullptr)
    {
        return new TreeNode(newValue);
    }

    // Insert into left subtree
    if (newValue < rootNode->nodeValue)
    {
        rootNode->leftChild = insertNode(rootNode->leftChild, newValue);
    }

    // Insert into right subtree
    else
    {
        rootNode->rightChild = insertNode(rootNode->rightChild, newValue);
    }

    return rootNode;
}

/*
---------------------------------------------------------
IN-ORDER DISPLAY FUNCTION
---------------------------------------------------------
*/
void displayInOrder(TreeNode* rootNode)
{
    if (rootNode != nullptr)
    {
        displayInOrder(rootNode->leftChild);
        cout << rootNode->nodeValue << " ";
        displayInOrder(rootNode->rightChild);
    }
}

/*
---------------------------------------------------------
MAIN FUNCTION
---------------------------------------------------------
*/
int main()
{
    TreeNode* rootNode = nullptr;

    rootNode = insertNode(rootNode, 50);
    rootNode = insertNode(rootNode, 30);
    rootNode = insertNode(rootNode, 70);
    rootNode = insertNode(rootNode, 20);
    rootNode = insertNode(rootNode, 40);

    cout << "BINARY SEARCH TREE after insertion: ";
    displayInOrder(rootNode);

    return 0;
}