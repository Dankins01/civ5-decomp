// c5d-cflags: -/EHsc -/GL
// A hash table's operator[] with names as keys: finds the name's value, and first adds it as 0 if there is none.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(kOther.GetLength(), kOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
};

// src: GUESS (confidence: low)
struct Value_0079d0e0
{
    // src: GUESS (confidence: low)
    __forceinline Value_0079d0e0(const SaveString_007975e0& strKey, const int& iValue) : m_strKey(strKey), m_iValue(iValue) {}
    SaveString_007975e0 m_strKey;  // src: GUESS (confidence: low)
    int m_iValue;                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0079d0e0
{
    Node_0079d0e0* m_pNext;  // src: GUESS (confidence: low)
    Node_0079d0e0* m_pPrev;  // src: GUESS (confidence: low)
    Value_0079d0e0 m_kValue; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0079d0e0
{
public:
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Iterator() {}
        // src: GUESS (confidence: low)
        __forceinline explicit Iterator(Node_0079d0e0* pNode) : m_pNode(pNode) {}
        // src: GUESS (confidence: low)
        __forceinline bool operator==(const Iterator& kOther) const { return m_pNode == kOther.m_pNode; }
        Node_0079d0e0* m_pNode;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    struct Inserted
    {
        Inserted();
        Iterator m_kWhere;  // src: GUESS (confidence: low)
        bool m_bAdded;      // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x0079d0e0]
    int& operator[](const SaveString_007975e0& strKey);
    // src: GUESS (confidence: low) [0x00421270]
    Iterator LowerBound_00421270(const SaveString_007975e0& strKey);
    // src: GUESS (confidence: low) [0x0079ce60]
    Inserted Insert_0079ce60(const Value_0079d0e0& kValue, Iterator kWhere);
    // src: GUESS (confidence: low)
    __forceinline Iterator End() { return Iterator(m_pEnd); }

    int m_ai00[2];          // src: GUESS (confidence: low)
    Node_0079d0e0* m_pEnd;  // src: GUESS (confidence: low)
};

int& Table_0079d0e0::operator[](const SaveString_007975e0& strKey)
{
    Iterator kWhere = LowerBound_00421270(strKey);
    if (kWhere == End())
    {
        Node_0079d0e0* pNode;
        {
            Value_0079d0e0 kValue(strKey, 0);
            Inserted kInserted = Insert_0079ce60(kValue, End());
            pNode = kInserted.m_kWhere.m_pNode;
        }
        return pNode->m_kValue.m_iValue;
    }
    return kWhere.m_pNode->m_kValue.m_iValue;
}
