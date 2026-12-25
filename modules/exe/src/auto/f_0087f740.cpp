// c5d-cflags: -/EHsc -/GL
// The number of the variation of a sound that gets played; finds a free one the first time and remembers it.

// src: GUESS (confidence: low)
struct Value_0087f670
{
    int m_iSlot;         // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0087f670
{
    Node_0087f670* m_pNext;   // src: GUESS (confidence: low)
    Node_0087f670* m_pPrev;   // src: GUESS (confidence: low)
    int m_iKey;               // src: GUESS (confidence: low)
    Value_0087f670 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_0087f670
{
    // src: GUESS (confidence: low)
    Iterator_0087f670(Node_0087f670* pNode) : m_pNode(pNode) {}

    Node_0087f670* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0087f670
{
public:
    // src: GUESS (confidence: low) [0x0087f670]
    Value_0087f670& operator[](const int& iKey);
    // src: GUESS (confidence: low) [0x0087f570]
    Iterator_0087f670 LowerBound(const int& iKey);
    // src: GUESS (confidence: low)
    __forceinline Value_0087f670* Find(int iKey)
    {
        Iterator_0087f670 it = LowerBound(iKey);
        return it.m_pNode != m_pHead ? &it.m_pNode->m_kValue : 0;
    }
private:
    int m_ai00[2];           // src: GUESS (confidence: low)
    Node_0087f670* m_pHead;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0087f6e0]
Table_0087f670* GetVariations_0087f740();
class String_0087f420;
// src: GUESS (confidence: low) [0x0087f420]
int GetFreeSlot_0087f420(const String_0087f420& strName, const char* szVariation);
// src: GUESS (confidence: low)
class Engine_0087f740
{
public:
    // src: GUESS (confidence: low) [0x0086bf50]
    const char* GetVariationName(unsigned int uiIndex);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0087f740* g_pkEngine_0087f740;

// src: GUESS (confidence: low) [0x0087f740]
int GetVariation_0087f740(int iSound, const String_0087f420& strName)
{
    Value_0087f670* pKnown = GetVariations_0087f740()->Find(iSound);
    if (pKnown)
        return pKnown->m_iSlot;
    unsigned int uiName = 0;
    int iSlot = 0;
    while (g_pkEngine_0087f740->GetVariationName(uiName))
    {
        iSlot = GetFreeSlot_0087f420(strName, g_pkEngine_0087f740->GetVariationName(uiName));
        if (iSlot > 0)
            break;
        ++uiName;
    }
    const char* szName = g_pkEngine_0087f740->GetVariationName(uiName);
    Table_0087f670* pVariations = GetVariations_0087f740();
    Value_0087f670 kNew = {iSlot, szName};
    (*pVariations)[iSound] = kNew;
    return iSlot;
}
