// src: GUESS (confidence: low)
class Finder_00653af0 {
public:
    // src: GUESS (confidence: low) [0x005c4cd0]
    int FindBest(int iX, int iY, unsigned int uiRange, int iA, int iB, void* pvContext);
    // src: GUESS (confidence: low) [0x005c4f00]
    int FindAny(int iX, int iY, unsigned int uiRange, int iA, int iB, void* pvContext);
};
// src: GUESS (confidence: low)
class Owner_00653af0 {
public:
    int Find(int iX, int iY, unsigned int uiRange, int iA, int iB, bool* pbAny);
private:
    int m_ai00[9];  // src: GUESS (confidence: low)
    Finder_00653af0* m_pkFinder;  // src: GUESS (confidence: low)
    int m_ai60BCC[44];  // src: GUESS (confidence: low)
    int m_ai60C7C[3];  // src: GUESS (confidence: low)
    int m_ai60C88[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00653af0]
int Owner_00653af0::Find(int iX, int iY, unsigned int uiRange, int iA, int iB, bool* pbAny)
{
    int iFound = -1;
    do
    {
        if (uiRange > 4)
            break;
        iFound = m_pkFinder->FindBest(iX, iY, uiRange, iA, iB, m_ai60C7C);
        *pbAny = false;
        if (iFound != -1)
            break;
        iFound = m_pkFinder->FindAny(iX, iY, uiRange, iA, iB, m_ai60C88);
        *pbAny = true;
        if (iFound != -1)
            break;
        --uiRange;
    } while (iFound == -1);
    return iFound;
}
