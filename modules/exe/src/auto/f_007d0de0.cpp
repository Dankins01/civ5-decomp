// c5d-cflags: -/EHsc
#include <vector>
#include "FStringA.h"
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    __forceinline SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};
// src: GUESS (confidence: low)
struct Item_007d0de0 {
    Item_007d0de0(const Item_007d0de0& kOther) : m_strText(kOther.m_strText), m_iValue(kOther.m_iValue) {}
    SaveString_007975e0 m_strText;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
template <> void std::vector<Item_007d0de0>::_Insert_n(const_iterator, size_type, const Item_007d0de0&);
template void std::vector<Item_007d0de0>::push_back(const Item_007d0de0&);
