// c5d-cflags: -/EHsc -/GL
// Destroys an object that holds lists, maps and arrays: every container gives its memory back, the last one first.
#include <string>
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// FFastVector, only what this needs.
// src: GUESS (confidence: low)
template <class T> class Array_0078fc50
{
public:
    __forceinline ~Array_0078fc50()
    {
        T* pkData = m_pkData;
        const unsigned int uiSize = m_uiSize;
        for (unsigned int i = 0; i < uiSize; ++i)
            pkData[i].~T();
        FireFreeAligned(pkData);
    }
    T* m_pkData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};
// The same for plain numbers, which need no clearing up of their own.
// src: GUESS (confidence: low)
class PodArray_0078fc50
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~PodArray_0078fc50() { FireFreeAligned(m_pkData); }
    int* m_pkData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};
// A std::map's tree, only what this needs.
// src: GUESS (confidence: low)
template <int iKind> class Tree_0078fc50
{
public:
    struct Node
    {
        Node* m_pkLeft;
    };
    struct Iterator
    {
        __forceinline Iterator(Node* pkNode) : m_pkNode(pkNode) {}
        Node* m_pkNode;
    };
    __forceinline Iterator begin() { return Iterator(m_pkHead->m_pkLeft); }
    __forceinline Iterator end() { return Iterator(m_pkHead); }
    Iterator erase(Iterator kFirst, Iterator kLast);
    __forceinline void Tidy() { erase(begin(), end()); }
    int m_i00;
    Node* m_pkHead;
    unsigned int m_uiSize;
};
// src: GUESS (confidence: low)
class TreeA_0078fc50 : public Tree_0078fc50<0>
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~TreeA_0078fc50() { Tidy(); FireFreeAligned(m_pkHead); m_pkHead = 0; m_uiSize = 0; }
};
// src: GUESS (confidence: low)
class TreeB_0078fc50 : public Tree_0078fc50<1>
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~TreeB_0078fc50() { Tidy(); FStringFree(m_pkHead); m_pkHead = 0; m_uiSize = 0; }
};
// src: GUESS (confidence: low)
class TreeC_0078fc50 : public Tree_0078fc50<2>
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~TreeC_0078fc50() { Tidy(); FireFreeAligned(m_pkHead); m_pkHead = 0; m_uiSize = 0; }
};
// src: GUESS (confidence: low)
class List_0078fc50
{
public:
    // src: GUESS (confidence: low) [0x0078dc80]
    void clear();
    // src: GUESS (confidence: low)
    __forceinline ~List_0078fc50() { clear(); FStringFree(m_pkHead); m_pkHead = 0; }
    int m_i00;
    void* m_pkHead;
    unsigned int m_uiSize;
};
// src: GUESS (confidence: low)
class Pool_0078fc50
{
public:
    // src: GUESS (confidence: low) [0x00787330]
    void FreeAll();
    // src: GUESS (confidence: low)
    __forceinline ~Pool_0078fc50() { FreeAll(); }
    PodArray_0078fc50 m_kFree;
    int m_ai0c[5];
};
// src: GUESS (confidence: low)
class Host_0078fc50
{
public:
    // src: GUESS (confidence: low) [0x0078fc50]
    ~Host_0078fc50();
    int m_ai000[2];
    List_0078fc50 m_kList;                 // +0x008
    char m_ac014[0x904 - 0x14];
    TreeA_0078fc50 m_kTreeA;               // +0x904
    char m_ac910[0x920 - 0x910];
    PodArray_0078fc50 m_kArray920;
    PodArray_0078fc50 m_kArray92c;
    PodArray_0078fc50 m_kArray938;
    TreeB_0078fc50 m_kTreeB;               // +0x944
    PodArray_0078fc50 m_kArray950;
    char m_ac95c[0xa88 - 0x95c];
    TreeC_0078fc50 m_kTreeC;               // +0xa88
    Array_0078fc50<std::string> m_kNames;  // +0xa94
    Pool_0078fc50 m_kPool;                 // +0xaa0
    char m_acac0[0xacc - 0xac0];
    PodArray_0078fc50 m_kArrayacc;
};
Host_0078fc50::~Host_0078fc50()
{
}
