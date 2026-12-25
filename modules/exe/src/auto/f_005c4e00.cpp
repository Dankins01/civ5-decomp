// c5d-cflags: -/EHsc -/GL
// Gets every model that suits a request. Models made for one civilization come before the ones for everybody.

// src: GUESS (confidence: low)
struct UnkBitset256_005c3c90;
// src: GUESS (confidence: low)
struct Model_005c4e00
{
    char m_ac0000[0x1754];
    int m_iKind;    // +0x1754, src: GUESS (confidence: low)
    int m_iType;    // +0x1758, src: GUESS (confidence: low)
    int m_iEra;     // +0x175c, src: GUESS (confidence: low)
    int m_iState;   // +0x1760, src: GUESS (confidence: low)
    int m_iId;      // +0x1764, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PathRef_005c3650
{
public:
    // src: GUESS (confidence: low) [0x005c3650]
    int IsFileNameEmpty() const;
};
// src: GUESS (confidence: low)
class Owner_005c4610
{
public:
    // src: GUESS (confidence: low) [0x005c4610]
    int CheckId(UnkBitset256_005c3c90* pBits);
};
// src: GUESS (confidence: low)
struct Entry_005c4e00
{
    Model_005c4e00* m_pModel;  // src: GUESS (confidence: low)
    int m_iHandle;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_005c4e00
{
    Entry_005c4e00* m_pEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Finder_005c4e00
{
public:
    // src: GUESS (confidence: low) [0x005c4e00]
    int FindAll(int iKind, int iType, int iEra, int iState, UnkBitset256_005c3c90* pBits, List_005c4e00* pModels,
                int* piHandles);
};

int Finder_005c4e00::FindAll(int iKind, int iType, int iEra, int iState, UnkBitset256_005c3c90* pBits,
                             List_005c4e00* pModels,
                               int* piHandles)
{
    bool bSpecial = false;
    int iCount = 0;
    for (unsigned int ui = 0; ui < pModels->m_uiSize; ++ui)
    {
        Entry_005c4e00& kEntry = pModels->m_pEntries[ui];
        Model_005c4e00* pModel = kEntry.m_pModel;
        int iThisKind = pModel->m_iKind;
        if (iKind < 0 && iThisKind == iType && (pModel->m_iEra <= iEra || pModel->m_iEra == 0 || iEra == 0))
        {
            piHandles[iCount++] = kEntry.m_iHandle;
        }
        else if (iThisKind == iKind && (pModel->m_iType == iType || pModel->m_iType == -2)
                 && (pModel->m_iEra <= iEra || pModel->m_iEra == 0 || iEra == 0)
                 && (pModel->m_iState == iState || pModel->m_iState == 1 || iState == 1))
        {
            if (((Owner_005c4610&)kEntry).CheckId(pBits) != 0)
            {
                if (kEntry.m_pModel->m_iId != 0 && !bSpecial)
                {
                    iCount = 0;
                    bSpecial = true;
                }
                if (!bSpecial || kEntry.m_pModel->m_iId != 0)
                    piHandles[iCount++] = kEntry.m_iHandle;
            }
        }
    }
    return iCount;
}
