// Finds the child of a node with the given id.
struct Node_008609a0;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x007fd470]
int GetNumChildren_008609a0(Node_008609a0* pNode);
// src: GUESS (confidence: low) [0x007fdd40]
void Begin_008609a0(Node_008609a0* pNode);
// src: GUESS (confidence: low) [0x007fdd80]
Node_008609a0* GetNext_008609a0(Node_008609a0* pNode);
// src: GUESS (confidence: low) [0x007fdd60]
void Touch_008609a0();
// src: GUESS (confidence: low) [0x007fdd10]
int GetId_008609a0(Node_008609a0* pNode);

// src: GUESS (confidence: low) [0x008609a0]
Node_008609a0* FindChild_008609a0(Node_008609a0* pNode, int iId)
{
    if (pNode && GetNumChildren_008609a0(pNode) > 0)
    {
        Begin_008609a0(pNode);
        for (Node_008609a0* pChild = GetNext_008609a0(pNode); pChild; pChild = GetNext_008609a0(pNode))
        {
            Touch_008609a0();
            if (GetId_008609a0(pChild) == iId)
                return pChild;
        }
    }
    return 0;
}
