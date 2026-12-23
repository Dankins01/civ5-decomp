// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct Node_00626310 {
    bool IsFree() const { return !m_uiUsed; }
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;
    unsigned int m_uiUsed : 1;
    char m_ac08[0x33c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00626310 {
    bool IsValid(unsigned int uiIndex) const { return uiIndex < m_uiCount && !m_pkNodes[uiIndex].IsFree(); }
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_00626310* m_pkNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_00626310 {
    char m_ac00[0xc8];  // src: GUESS (confidence: low)
    List_00626310 m_kList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Reference_00626310 {
    Owner_00626310* m_pkOwner;  // src: GUESS (confidence: low)
    unsigned int m_uiIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NameTable_00626310 {
public:
    // src: GUESS (confidence: low) [0x004fc6b0]
    const char* GetText(int iText);
};
// src: GUESS (confidence: low) [0x00b883d0]
extern NameTable_00626310 g_kNames_00626310;
// src: GUESS (confidence: low)
struct Text_00626310 {
    const char* GetShortName() const
    {
        int iName = m_iShortName;
        return g_kNames_00626310.GetText(iName);
    }
    const char* GetLongName() const
    {
        int iName = m_iLongName;
        return g_kNames_00626310.GetText(iName);
    }
    const char* GetName(bool bShort) const
    {
        if (bShort)
        {
            const char* szShort = GetShortName();
            if (szShort && *szShort)
                return szShort;
        }
        return GetLongName();
    }
    int m_ai00[14];  // src: GUESS (confidence: low)
    int m_iLongName;  // src: GUESS (confidence: low)
    int m_iShortName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_00626310 {
public:
    // src: GUESS (confidence: low) [0x006445c0]
    Text_00626310* Find(const Reference_00626310* pkReference, int iType);
};
// src: GUESS (confidence: low) [0x02bf5728]
extern Pool_00626310 g_kPool_00626310;
// src: GUESS (confidence: low) [0x00968d9b]
extern const char g_szEmpty_00626310[];
// src: GUESS (confidence: low) [0x00626310]
const char* __stdcall GetName_00626310(const Reference_00626310* pkReference, int iType, bool bShort)
{
    if (pkReference->m_pkOwner->m_kList.IsValid(pkReference->m_uiIndex))
    {
        Text_00626310* pkText = g_kPool_00626310.Find(pkReference, iType);
        if (pkText)
        {
            return pkText->GetName(bShort);
        }
    }
    return g_szEmpty_00626310;
}
