// c5d-cflags: -/GL
// Finds the entry with the given two names and five numbers in a red-black tree, or null.

// src: GUESS (confidence: low) [0x008ff380]
int CompareStrings_008ff380(const char* szA, const char* szB);

// src: GUESS (confidence: low)
struct Entry_00912be0
{
    int m_i00;                // src: GUESS (confidence: low)
    int m_i04;                // src: GUESS (confidence: low)
    const char* m_szName;     // +0x08, src: GUESS (confidence: low)
    const char* m_szDetail;   // +0x0c, src: GUESS (confidence: low)
    int m_i10;                // src: GUESS (confidence: low)
    int m_i14;                // src: GUESS (confidence: low)
    int m_i18;                // src: GUESS (confidence: low)
    int m_ai1c[3];
    Entry_00912be0* m_pLeft;  // +0x28, src: GUESS (confidence: low)
    unsigned int m_uiRight;   // +0x2c, the right child with the colour in its low bits, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05f006c0]
extern Entry_00912be0* g_pRoot_05f006c0;

// src: GUESS (confidence: low) [0x00912be0]
Entry_00912be0* FindEntry_00912be0(int i00, int i04, const char* szName, const char* szDetail, int i10, int i14, int i18)
{
    Entry_00912be0* pEntry = g_pRoot_05f006c0;
    while (pEntry)
    {
        int iOrder = i00 - pEntry->m_i00;
        if (iOrder == 0)
        {
            iOrder = i04 - pEntry->m_i04;
            if (iOrder == 0)
            {
                iOrder = i10 - pEntry->m_i10;
                if (iOrder == 0)
                {
                    iOrder = i14 - pEntry->m_i14;
                    if (iOrder == 0)
                    {
                        iOrder = i18 - pEntry->m_i18;
                        if (iOrder == 0)
                        {
                            iOrder = CompareStrings_008ff380(szName, pEntry->m_szName);
                            if (iOrder == 0)
                                iOrder = CompareStrings_008ff380(szDetail, pEntry->m_szDetail);
                        }
                    }
                }
            }
        }
        if (iOrder < 0)
            pEntry = pEntry->m_pLeft;
        else if (iOrder > 0)
            pEntry = (Entry_00912be0*)(pEntry->m_uiRight & ~3);
        else
            return pEntry;
    }
    return 0;
}
