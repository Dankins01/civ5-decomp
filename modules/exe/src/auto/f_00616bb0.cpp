// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2 +/arch:SSE
// Reads the formations that the members of a unit can stand in from their file, once. One with the usual values, named
// "Default", comes first.
#include <string.h>
#include <new>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00616bb0();
// src: GUESS (confidence: low)
struct Header_00616bb0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00616bb0
{
    // src: GUESS (confidence: low)
    __forceinline String_00616bb0() { m_pszData = (char*)((Header_00616bb0*)GetInitData_00616bb0() + 1); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00616bb0* pkHeader = (Header_00616bb0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00616bb0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00616bb0*)GetInitData_00616bb0() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_00616bb0*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_00616bb0& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// A string that is freed in place.
// src: GUESS (confidence: low)
class OwnString_00616bb0 : public String_00616bb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline OwnString_00616bb0() {}
    // src: GUESS (confidence: low)
    __forceinline ~OwnString_00616bb0() { Release(); }
};
// A string that is freed with a call.
// src: GUESS (confidence: low)
class SharedString_00616bb0 : public String_00616bb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline SharedString_00616bb0() {}
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~SharedString_00616bb0();
};
// src: GUESS (confidence: low)
class FixedBuffer_00616bb0
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    explicit FixedBuffer_00616bb0(String_00616bb0& kOwner);
    int m_ai00[0x23];
};
// src: GUESS (confidence: low)
class XmlValue_00616bb0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_00616bb0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_00616bb0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00616bb0& kText) const;
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue) const;
    // src: GUESS (confidence: low) [0x0047a330]
    bool GetUInt(unsigned int* puiValue) const;
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
struct XmlNode_004e2b70;
// src: GUESS (confidence: low)
class XmlNode_00616bb0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_00616bb0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00616bb0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_00616bb0& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_00616bb0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_00616bb0& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_00616bb0& kChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_00616bb0& kNext) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_00616bb0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_00616bb0& kText, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    void SetSize(unsigned int uiSize);
    // src: SDK
    unsigned int push_back(const T& element);
    // The same, compiled in place.
    // src: GUESS (confidence: low)
    __forceinline void Add(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        this->m_uiCurrSize++;
    }
};
// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_00479720();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_00479720();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_00616bb0& kRoot) const;
    int m_ai04[2];
};
// The program holds these texts more than once.
// src: EXE [0x00968044]
extern const char g_szDefault_00968044[];
// src: EXE [0x0096804c]
extern const char g_szName_0096804c[];
// src: GUESS (confidence: low)
__forceinline bool ReadText_00616bb0(const XmlNode_00616bb0& kNode, String_00616bb0& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_00616bb0 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadInt_00616bb0(const XmlNode_00616bb0& kNode, int* piValue, const char* szName,
                                    unsigned int uiLength)
{
    XmlValue_00616bb0 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetInt(piValue);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadUInt_00616bb0(const XmlNode_00616bb0& kNode, unsigned int* puiValue, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_00616bb0 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetUInt(puiValue);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadFloat_00616bb0(const XmlNode_00616bb0& kNode, float* pfValue, const char* szName,
                                      unsigned int uiLength)
{
    XmlValue_00616bb0 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetFloat(pfValue);
    return false;
}
// src: GUESS (confidence: low)
struct Elem_00616820
{
    // src: GUESS (confidence: low)
    __forceinline Elem_00616820()
        : m_uiSpacingX(6), m_uiSpacingY(7), m_fSpacing(1.0f), m_fUnitRandomness(0.2f), m_fBlockRandomness(0.2f),
            m_iPerRow(0), m_fYOffset(1.2f), m_iYOffsetCurved(1), m_iStagger(0), m_iTotalWidth(4), m_iXBlockSize(-1),
                m_iXBlockSpacing(0), m_iYBlockSize(-1), m_iYBlockSpacing(0), m_iCenterWidth(0)
    {
    }
    unsigned int m_uiSpacingX;  // src: GUESS (confidence: low)
    unsigned int m_uiSpacingY;  // src: GUESS (confidence: low)
    float m_fSpacing;  // src: GUESS (confidence: low)
    float m_fUnitRandomness;  // src: GUESS (confidence: low)
    float m_fBlockRandomness;  // src: GUESS (confidence: low)
    int m_iPerRow;  // src: GUESS (confidence: low)
    float m_fYOffset;  // src: GUESS (confidence: low)
    int m_iYOffsetCurved;  // src: GUESS (confidence: low)
    int m_iStagger;  // src: GUESS (confidence: low)
    int m_iTotalWidth;  // src: GUESS (confidence: low)
    int m_iXBlockSize;  // src: GUESS (confidence: low)
    int m_iXBlockSpacing;  // src: GUESS (confidence: low)
    int m_iYBlockSize;  // src: GUESS (confidence: low)
    int m_iYBlockSpacing;  // src: GUESS (confidence: low)
    int m_iCenterWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiId;  // src: GUESS (confidence: low)
    int m_i40;
};
// src: GUESS (confidence: low)
struct Elem_006168c0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_006168c0() { m_ac[0] = 0; }
    char m_ac[32];  // src: GUESS (confidence: low)
};
struct Elem_00616170;
// src: SDK [0x00616820]
template <> void FFastVector<Elem_00616820, true, 0x0, 0>::GrowSize(unsigned int);
// src: SDK [0x00616950]
template <> unsigned int FFastVector<Elem_00616820, true, 0x0, 0>::push_back(const Elem_00616820&);
// src: SDK [0x006168c0]
template <> void FFastVector<Elem_006168c0, true, 0x0, 0>::GrowSize(unsigned int);
// src: SDK [0x00616170]
template <> void FFastVector<Elem_00616170, true, 0x0, 0>::SetSize(unsigned int);
// src: GUESS (confidence: low)
class Formations_00501c50
{
public:
    // src: GUESS (confidence: low) [0x00616bb0]
    void Load(const char* szFile);
    FFastVector<Elem_00616820, true, 0x0, 0> m_kEntries;  // src: GUESS (confidence: low)
    FFastVector<Elem_006168c0, true, 0x0, 0> m_kNames;  // src: GUESS (confidence: low)
};
void Formations_00501c50::Load(const char* szFile)
{
    if (m_kEntries.m_uiCurrSize > 0)
        return;
    XmlDocument_00479720 kDocument;
    Elem_00616820 kEntry;
    Elem_006168c0 kEntryName;
    OwnString_00616bb0 kName;
    FixedBuffer_00616bb0 kNameBuffer(kName);
    kEntry.m_uiId = g_kCrc32_00b48858.Update((const unsigned char*)g_szDefault_00968044, 7, 0xffffffff);
    if (!kDocument.Load(szFile))
        return;
    XmlNode_00616bb0 kNode;
    kDocument.GetRoot(kNode);
    const unsigned int uiEntries = kNode.CountDescendants(1) + 1;
    if (uiEntries > m_kEntries.m_uiCurrMaxSize)
        ((FFastVector<Elem_00616170, true, 0x0, 0>&)m_kEntries).SetSize(uiEntries);
    m_kEntries.push_back(kEntry);
    m_kNames.Add(kEntryName);
    if (kNode.GetFirst(kNode))
    {
        SharedString_00616bb0 kUnused;
        FixedBuffer_00616bb0 kUnusedBuffer(kUnused);
        do
        {
            ReadText_00616bb0(kNode, kName, g_szName_0096804c, 4);
            kEntry.m_uiId = g_kCrc32_00b48858.Update((const unsigned char*)kName.m_pszData, kName.GetLength(),
                                                     0xffffffff);
            ReadUInt_00616bb0(kNode, &kEntry.m_uiSpacingX, "SpacingX", 8);
            ReadUInt_00616bb0(kNode, &kEntry.m_uiSpacingY, "SpacingY", 8);
            ReadFloat_00616bb0(kNode, &kEntry.m_fSpacing, "SpacingMultiplier", 17);
            ReadFloat_00616bb0(kNode, &kEntry.m_fUnitRandomness, "UnitRandomness", 14);
            ReadFloat_00616bb0(kNode, &kEntry.m_fBlockRandomness, "BlockRandomness", 15);
            ReadInt_00616bb0(kNode, &kEntry.m_iPerRow, "PerRowInc", 9);
            ReadFloat_00616bb0(kNode, &kEntry.m_fYOffset, "YOffsetInc", 10);
            ReadInt_00616bb0(kNode, &kEntry.m_iYOffsetCurved, "YOffsetCurved", 13);
            ReadInt_00616bb0(kNode, &kEntry.m_iStagger, "Stagger", 7);
            ReadInt_00616bb0(kNode, &kEntry.m_iTotalWidth, "TotalWidth", 10);
            ReadInt_00616bb0(kNode, &kEntry.m_iXBlockSize, "XBlockSize", 10);
            ReadInt_00616bb0(kNode, &kEntry.m_iXBlockSpacing, "XBlockSpacingCount", 18);
            ReadInt_00616bb0(kNode, &kEntry.m_iYBlockSize, "YBlockSize", 10);
            ReadInt_00616bb0(kNode, &kEntry.m_iYBlockSpacing, "YBlockSpacingCount", 18);
            ReadInt_00616bb0(kNode, &kEntry.m_iCenterWidth, "CenterWidth", 11);
            m_kEntries.Add(kEntry);
            strcpy_s(kEntryName.m_ac, 32, kName.m_pszData);
            m_kNames.Add(kEntryName);
        } while (kNode.GetSibling(kNode));
    }
}
