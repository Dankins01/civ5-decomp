// Number of nodes of a full binary tree whose deepest level is uiDepth.
// src: GUESS (confidence: low) [0x0084d730]
unsigned int CountTreeNodes_0084d730(unsigned int uiDepth)
{
    unsigned int uiTotal = 0;
    unsigned int uiLevel = 1;
    for (unsigned int i = 0; i <= uiDepth; ++i)
    {
        uiTotal += uiLevel;
        uiLevel *= 2;
    }
    return uiTotal;
}
