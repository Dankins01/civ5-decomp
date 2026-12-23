// src: GUESS (confidence: low)
class Finder_0065a740 {
public:
    // src: GUESS (confidence: low) [0x005c4cd0]
    int FindBest(int iX, int iY, unsigned int uiRange, int iA, int iB, void* pvContext);
    // src: GUESS (confidence: low) [0x005c4f00]
    int FindAny(int iX, int iY, unsigned int uiRange, int iA, int iB, void* pvContext);
};
// src: GUESS (confidence: low)
class Owner_0065a740 {
public:
    int Find(int iX, int iY, unsigned int uiRange, int iA, int iB);
private:
    int m_ai00[0x182f2];  // src: GUESS (confidence: low)
    Finder_0065a740* m_pkFinder;  // src: GUESS (confidence: low)
    int m_ai60BCC[44];  // src: GUESS (confidence: low)
    int m_ai60C7C[3];  // src: GUESS (confidence: low)
    int m_ai60C88[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0065a740]
int Owner_0065a740::Find(int iX, int iY, unsigned int uiRange, int iA, int iB)
{
    int iFound = -1;
    do
    {
        if (uiRange > 4)
            break;
        iFound = m_pkFinder->FindBest(iX, iY, uiRange, iA, iB, m_ai60C7C);
        if (iFound != -1)
            break;
        iFound = m_pkFinder->FindAny(iX, iY, uiRange, iA, iB, m_ai60C88);
    } while (iFound == -1);
    return iFound;
}
