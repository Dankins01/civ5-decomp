// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Reads which textures the layers of the farms have from an XML file: for each layer its first texture and how many there are.
#include <string.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_00656590
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_00656590
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00656590() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00656590() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00656590* pBlock = (Header_00656590*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((Header_00656590*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00656590
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_00656590(String_00656590& kString);
    char m_ac00[0x10c];
};
// src: GUESS (confidence: low)
class XmlValue_00656590
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_00656590();
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_00656590() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00656590& kText);
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue);
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_00656590
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_00656590();
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_00656590() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a730]
    int CountChildren(int iKind);
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_00656590& kResult);
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetNext(XmlNode_00656590& kResult);
    // src: GUESS (confidence: low) [0x0047a710]
    bool GetParent(XmlNode_00656590& kResult);
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_00656590& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_00656590& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_00656590& kResult, const char* szName, unsigned int uiLength) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlFile_00656590
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_00656590();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlFile_00656590();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_00656590& kResult) const;
    int m_ai00[3];
};
// src: GUESS (confidence: low)
struct Textures_0044d0f0
{
    // src: GUESS (confidence: low) [0x0082c5e0]
    int Find(const char* szFile);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
struct Elem_00655f20
{
    float m_fPriority;  // src: GUESS (confidence: low)
    int m_iAlbedo;  // src: GUESS (confidence: low)
    int m_iHeightmap;  // src: GUESS (confidence: low)
    int m_iSpec;  // src: GUESS (confidence: low)
};
// FireWorks container pieces (FStaticVector.h), only what this needs.
// src: SDK
template <class T, unsigned int uiSize, bool bPODType, unsigned int nPoolType,
    unsigned int nPoolTag> class FStaticVector
{
public:
    // src: SDK
    __forceinline void push_back(T kElement)
    {
        m_bOwnsMemory = false;
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        T* pkNew = m_pData + m_uiCurrSize;
        if (pkNew)
            *pkNew = kElement;
        ++m_uiCurrSize;
    }
    // src: SDK
    __forceinline unsigned int size() const { return m_uiCurrSize; }
    // src: SDK [0x00655f20]
    void GrowSize(unsigned int uiFit);
    T* m_pData;                    // +0x00, src: SDK
    unsigned int m_uiCurrSize;     // +0x04, src: SDK
    unsigned int m_uiCurrMaxSize;  // +0x08, src: SDK
    char m_acStatic[uiSize * sizeof(T)];  // +0x0c, src: SDK
    bool m_bOwnsMemory;            // +0x40c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_00656590
{
    unsigned short m_first;  // src: GUESS (confidence: low)
    unsigned short m_last;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
enum { NUM_LAYERS_00656590 = 8 };
// src: GUESS (confidence: low) [0x0096ce38]
extern const char g_aszLayers_0096ce38[NUM_LAYERS_00656590][0x20];
// src: GUESS (confidence: low)
class Layers_00656590
{
public:
    // src: GUESS (confidence: low) [0x00656590]
    void Load(const char* szFile);
private:
    char m_ac00[0x24];
    Range_00656590 m_akRanges[NUM_LAYERS_00656590];  // src: GUESS (confidence: low)
    FStaticVector<Elem_00655f20, 64, true, 54, 0> m_kMaps;  // src: GUESS (confidence: low)
    int m_iDefaultSpec;  // src: GUESS (confidence: low)
};

void Layers_00656590::Load(const char* szFile)
{
    if (szFile == 0)
        return;
    XmlFile_00656590 kFile;
    kFile.Load(szFile);
    XmlNode_00656590 kNode;
    kFile.GetRoot(kNode);
    kNode.CountChildren(1);
    XmlValue_00656590 kValue;
    String_00656590 kText;
    Buffer_00656590 kBuffer(kText);
    const char* szLayer = g_aszLayers_0096ce38[0];
    for (int i = 0; i < NUM_LAYERS_00656590; ++i, szLayer += sizeof(g_aszLayers_0096ce38[0]))
    {
        kText.Set(szLayer);
        if (kNode.FindChild(kNode, kText.m_pszData, kText.GetLength()))
        {
            m_akRanges[i].m_first = (unsigned short)m_kMaps.size();
            kNode.GetFirst(kNode);
            do
            {
                Elem_00655f20 kMap;
                kMap.m_iAlbedo = kNode.FindAttribute(kValue, "albedo",
                                                     6) && kValue.GetText(kText) ? g_pkTextures_0044d0f0->Find(kText.m_pszData) : 0;
                kMap.m_iHeightmap = kNode.FindAttribute(kValue, "heightmap",
                                                        9) && kValue.GetText(kText) ? g_pkTextures_0044d0f0->Find(kText.m_pszData) : 0;
                kMap.m_iSpec = kNode.FindAttribute(kValue, "spec",
                                                   4) && kValue.GetText(kText) ? g_pkTextures_0044d0f0->Find(kText.m_pszData) : m_iDefaultSpec;
                float fPriority;
                kMap.m_fPriority = kNode.FindAttribute(kValue, "priority",
                                                       8) && kValue.GetFloat(&fPriority) ? fPriority : 0.1f;
                m_kMaps.push_back(kMap);
            } while (kNode.GetNext(kNode));
            m_akRanges[i].m_last = (unsigned short)(m_kMaps.size() - m_akRanges[i].m_first);
            kNode.GetParent(kNode);
            kNode.GetParent(kNode);
        }
    }
}
