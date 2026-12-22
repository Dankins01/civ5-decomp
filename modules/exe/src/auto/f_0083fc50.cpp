// c5d-cflags: -/EHsc -/GL
// Collects every "file" element below an XML document's root into a list, then sorts the list.
#include <string.h>

// src: GUESS (confidence: low)
struct Result_0082c630;
// src: GUESS (confidence: low)
class Finder_0082c630
{
public:
    // src: GUESS (confidence: low) [0x00479c50]
    bool FindActive(Result_0082c630* pResult) const;
};
// src: GUESS (confidence: low)
class Cursor_0083fc50
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Cursor_0083fc50();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Cursor_0083fc50();
    const void* m_pVtable;  // src: GUESS (confidence: low)
    void* m_pNode;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Name_0083fc50
{
    // src: GUESS (confidence: low)
    __forceinline Name_0083fc50(const char* szText) : m_szText(szText), m_uiLength(strlen(szText)) {}
    const char* m_szText;     // src: GUESS (confidence: low)
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0083fc50
{
    int m_ai[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_0083fc50
{
    // src: GUESS (confidence: low)
    __forceinline Entry_0083fc50* begin() { return m_pData; }
    // src: GUESS (confidence: low)
    __forceinline Entry_0083fc50* end() { return m_pData + m_uiSize; }
    Entry_0083fc50* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Collector_0083fc50
{
    List_0083fc50* m_pList;        // src: GUESS (confidence: low)
    const Name_0083fc50* m_pName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0083f3a0]
void Collect_0083f3a0(Cursor_0083fc50& kCursor, Collector_0083fc50& kCollector);

// src: GUESS (confidence: low)
typedef bool (*Less_0083fc50)(const Entry_0083fc50& kA, const Entry_0083fc50& kB);
// src: GUESS (confidence: low) [0x0083e790]
bool Less_0083e790(const Entry_0083fc50& kA, const Entry_0083fc50& kB);
// std::_Sort for these entries.
// src: GUESS (confidence: low) [0x0083fb70]
void Sort_0083fb70(Entry_0083fc50* pFirst, Entry_0083fc50* pLast, int iIdeal, Less_0083fc50 pfnLess);
// src: GUESS (confidence: low)
__forceinline void Sort_0083fc50(Entry_0083fc50* pFirst, Entry_0083fc50* pLast, Less_0083fc50 pfnLess)
{
    Sort_0083fb70(pFirst, pLast, pLast - pFirst, pfnLess);
}

// The element name, "file".
// src: GUESS (confidence: low) [0x009c8ec0]
extern const char g_szFile_009c8ec0[];

// src: GUESS (confidence: low) [0x0083fc50]
void CollectFiles_0083fc50(const Finder_0082c630* pDocument, List_0083fc50* pList)
{
    Name_0083fc50 kName(g_szFile_009c8ec0);
    Collector_0083fc50 kCollector = { pList, &kName };
    {
        Cursor_0083fc50 kCursor;
        if (pDocument->FindActive((Result_0082c630*)&kCursor))
            Collect_0083f3a0(kCursor, kCollector);
    }
    Sort_0083fc50(pList->begin(), pList->end(), Less_0083e790);
}
