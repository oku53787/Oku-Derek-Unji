#include <iostream>
using namespace std;

/*
---------------------------------------------------------
CLASS REPRESENTING A BINOMIAL TREE NODE
---------------------------------------------------------
*/
class BinomialNode
{
public:
    int nodeValue;
    int nodeDegree;

    BinomialNode* parentNode;
    BinomialNode* childNode;
    BinomialNode* siblingNode;

    BinomialNode(int value)
    {
        nodeValue = value;
        nodeDegree = 0;

        parentNode = nullptr;
        childNode = nullptr;
        siblingNode = nullptr;
    }
};

/*
---------------------------------------------------------
FUNCTION TO MERGE TWO BINOMIAL TREES
---------------------------------------------------------
*/
BinomialNode* mergeBinomialTrees(
    BinomialNode* firstTreeRoot,
    BinomialNode* secondTreeRoot)
{
    // Ensure smaller root becomes parent
    if (firstTreeRoot->nodeValue >
        secondTreeRoot->nodeValue)
    {
        swap(firstTreeRoot, secondTreeRoot);
    }

    // Make second tree a child of first tree
    secondTreeRoot->parentNode = firstTreeRoot;

    secondTreeRoot->siblingNode =
        firstTreeRoot->childNode;

    firstTreeRoot->childNode = secondTreeRoot;

    // Increase degree
    firstTreeRoot->nodeDegree++;

    return firstTreeRoot;
}

/*
---------------------------------------------------------
MAIN FUNCTION
---------------------------------------------------------
*/
int main()
{
    BinomialNode* firstTree =
        new BinomialNode(10);

    BinomialNode* secondTree =
        new BinomialNode(20);

    BinomialNode* mergedTree =
        mergeBinomialTrees(firstTree, secondTree);

    cout << "Merged tree root value: "
         << mergedTree->nodeValue;

    return 0;
}