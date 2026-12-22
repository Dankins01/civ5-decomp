// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of the XML document. The destructor is defined out of line so this file emits the
// virtual table.
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
__forceinline void Free_004797d0(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// src: GUESS (confidence: low)
struct XmlPoolBlock_00479720
{
    XmlPoolBlock_00479720* m_pNext;  // src: GUESS (confidence: low)
    char* m_pData;                   // src: GUESS (confidence: low)
};
// Frees every block the pool allocated beyond its built-in one.
// src: GUESS (confidence: low) [0x0047ae70]
void __stdcall ClearPool_0047ae70(XmlPoolBlock_00479720** ppBlock);

// src: GUESS (confidence: low)
struct XmlDocumentData_004797d0
{
    char m_pad00[0x30];
    XmlPoolBlock_00479720* m_pBlock;  // +0x30, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlDocument_004797d0
{
public:
    // src: GUESS (confidence: low)
    virtual ~XmlDocument_004797d0();
    // src: GUESS (confidence: low) [0x00479920]
    void Close();
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* p) { Free_004797d0(p); }
    char* m_pszText;                    // src: GUESS (confidence: low)
    XmlDocumentData_004797d0* m_pData;  // src: GUESS (confidence: low)
};

XmlDocument_004797d0::~XmlDocument_004797d0()
{
    Close();
    XmlDocumentData_004797d0* pData = m_pData;
    if (pData)
    {
        ClearPool_0047ae70(&pData->m_pBlock);
        Free_004797d0(pData);
    }
}
