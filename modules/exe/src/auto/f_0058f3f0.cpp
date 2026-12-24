// c5d-cflags: -/EHsc -/GL
// Finds a leader's texture by its file name, and loads it if it isn't in the table yet. Gives the stand-in texture if
// that fails.
#include <string.h>
#include <utility>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_0058f3f0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0058f3f0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline String_0058f3f0(int iLength, const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_0058f3f0() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x004218f0]
    String_0058f3f0(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline String_0058f3f0(const char* szText, bool)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(szText ? strlen(szText) : 0, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline String_0058f3f0(const String_0058f3f0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(kOther.GetLength(), kOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
struct Node_0058f3f0
{
    Node_0058f3f0* m_pLeft;
    Node_0058f3f0* m_pParent;
    Node_0058f3f0* m_pRight;
    std::pair<const String_0058f3f0, void*> m_kValue;    // +0x0c
};
// src: GUESS (confidence: low)
struct Iterator_0058f3f0
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058f3f0(Node_0058f3f0* pNode) : m_pNode(pNode) {}
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058f3f0(const Iterator_0058f3f0& kOther) : m_pNode(kOther.m_pNode) {}
    Node_0058f3f0* m_pNode;
};
// src: GUESS (confidence: low)
struct ConstIterator_0058f3f0
{
    // src: GUESS (confidence: low)
    __forceinline ConstIterator_0058f3f0(Node_0058f3f0* pNode) : m_pNode(pNode) {}
    Node_0058f3f0* m_pNode;
};
// The table, a std::map from names to textures.
// src: GUESS (confidence: low)
class Table_0058f3f0
{
public:
    // src: LIB [0x0058cdf0]
    Iterator_0058f3f0 find(const String_0058f3f0& kKey);
    // src: LIB [0x0058f110]
    Iterator_0058f3f0 insert(ConstIterator_0058f3f0 itNear, const std::pair<const String_0058f3f0, void*>& kValue);
    int m_i00;
    Node_0058f3f0* m_pHead;      // +0x04
    unsigned int m_uiSize;
};

// src: GUESS (confidence: low)
class Textures_0058f3f0
{
public:
    // src: GUESS (confidence: low) [0x0058f3f0]
    void* Get(const char* szName);
    // c5d-review: noalias stands in for what the original's link-time compile knew of this function: that it doesn't keep
    // the address of the texture it fills in.
    // src: GUESS (confidence: low) [0x0058c600]
    __declspec(noalias) bool Load(const char* szName, void** ppTexture);
    // src: GUESS (confidence: low) [0x0058b4b0]
    void* GetStandIn();
    char m_ac000[0x3bc];
    Table_0058f3f0 m_kTable;     // +0x3bc
};

void* Textures_0058f3f0::Get(const char* szName)
{
    Node_0058f3f0* pNode = m_kTable.find(String_0058f3f0(szName, true)).m_pNode;
    if (pNode == m_kTable.m_pHead)
    {
        void* pTexture = 0;
        if (Load(szName, &pTexture))
        {
            String_0058f3f0 kName(szName);
            std::pair<String_0058f3f0, void*> kEntry(kName, pTexture);
            pNode = m_kTable.insert(ConstIterator_0058f3f0(m_kTable.m_pHead), kEntry).m_pNode;
        }
        else
            return GetStandIn();
    }
    return pNode->m_kValue.second;
}
