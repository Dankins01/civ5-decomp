// src: GUESS (confidence: low)
class Finder_00653a80 {
public:
    // src: GUESS (confidence: low) [0x005c4cd0]
    int FindBest(int iA, int iB, int iC, int iD, int iE, void* pScratch);
    // src: GUESS (confidence: low) [0x005c4f00]
    int FindAny(int iA, int iB, int iC, int iD, int iE, void* pScratch);
};
// src: GUESS (confidence: low)
class Selector_00653a80 {
public:
    // src: GUESS (confidence: low) [0x00653a80]
    int Select(int iA, int iB, int iC, int iD, int iE, bool& bAny);
private:
    int m_ai0[9];  // src: GUESS (confidence: low)
    Finder_00653a80* m_pkFinder;  // src: GUESS (confidence: low)
    int m_ai28[44];  // src: GUESS (confidence: low)
    int m_aiBest[3];  // src: GUESS (confidence: low)
    int m_aiAny[3];  // src: GUESS (confidence: low)
};

int Selector_00653a80::Select(int iA, int iB, int iC, int iD, int iE, bool& bAny)
{
    int iResult = m_pkFinder->FindBest(iA, iB, iC, iD, iE, m_aiBest);
    bAny = false;
    if (iResult == -1)
    {
        iResult = m_pkFinder->FindAny(iA, iB, iC, iD, iE, m_aiAny);
        bAny = true;
    }
    return iResult;
}
