// Applies SetStateOnFree to every index from iFrom to iTo, inclusive.

// src: GUESS (confidence: low)
class Owner_006363c0
{
public:
    // src: GUESS (confidence: low) [0x0063d9f0]
    void SetStateOnFree(int iIndex, int iState, unsigned int uiFlags);
    // src: GUESS (confidence: low) [0x0063da60]
    void SetStateOnFreeRange(int iFrom, int iTo, int iState, unsigned int uiFlags);
};

void Owner_006363c0::SetStateOnFreeRange(int iFrom, int iTo, int iState, unsigned int uiFlags)
{
    for (int i = iFrom; i <= iTo; ++i)
        SetStateOnFree(i, iState, uiFlags);
}
