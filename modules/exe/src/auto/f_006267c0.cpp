// c5d-cflags: -/EHsc -/GL
// Counts the elements with the same name that follow each other in a document.
// src: GUESS (confidence: low)
extern "C" unsigned int __cdecl strlen(const char* sz);
// src: GUESS (confidence: low)
struct XmlNodeRef_0047a7d0
{
    // src: GUESS (confidence: low)
    __forceinline XmlNodeRef_0047a7d0() { Init(); }
    // src: GUESS (confidence: low)
    __forceinline ~XmlNodeRef_0047a7d0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNodeRef_0047a7d0* Init();
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool Next(XmlNodeRef_0047a7d0* pkOut, const char* szName, unsigned int uiLength);
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    void* m_pvNode;
};
// src: GUESS (confidence: low) [0x00626710]
bool Find_006267c0(XmlNodeRef_0047a7d0* pkNode, void* pvDocument, const char* szName, const char* szParent);
// src: GUESS (confidence: low) [0x006267c0]
int CountElements_006267c0(void* pvDocument, const char* szName, const char* szParent);

// src: GUESS (confidence: low)
int CountElements_006267c0(void* pvDocument, const char* szName, const char* szParent)
{
    int iCount = 0;
    XmlNodeRef_0047a7d0 kNode;
    if (!Find_006267c0(&kNode, pvDocument, szName, szParent))
        return 0;
    unsigned int uiLength = strlen(szName);
    do
    {
        ++iCount;
    }
    while (kNode.Next(&kNode, szName, uiLength));
    return iCount;
}
