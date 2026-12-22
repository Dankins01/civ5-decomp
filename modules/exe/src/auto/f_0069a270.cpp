// The child next to this order (below or above it, f_0069a1a0.cpp); when there is none, wraps
// around to the highest order (going below) or the lowest one (going above).

// Declared as in f_0069a1a0.cpp; only the search is needed here.
// src: GUESS (confidence: low)
class Node_0069a1a0
{
public:
    // src: GUESS (confidence: low) [0x0069a1a0]
    void FindNearest(Node_0069a1a0** best, int order, bool below);

    // src: GUESS (confidence: low) [0x0069a270]
    Node_0069a1a0* FindNext(int iOrder, bool bBelow);
};

Node_0069a1a0* Node_0069a1a0::FindNext(int iOrder, bool bBelow)
{
    Node_0069a1a0* pBest = 0;
    FindNearest(&pBest, iOrder, bBelow);
    if (pBest)
        return pBest;
    if (!bBelow)
    {
        FindNearest(&pBest, -1, false);
        return pBest;
    }
    FindNearest(&pBest, 0x7fffffff, true);
    return pBest;
}
