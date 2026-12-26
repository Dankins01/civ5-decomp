// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2 +/arch:SSE
// Reads how a kind of unit looks from its XML element: how its members stand, its icons, and the members themselves.
#include <string.h>
#include <new>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004a9490();
// src: GUESS (confidence: low)
struct Header_004a9490
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_004a9490
{
    // src: GUESS (confidence: low)
    __forceinline String_004a9490() { m_pszData = (char*)((Header_004a9490*)GetInitData_004a9490() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_004a9490() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_004a9490* pkHeader = (Header_004a9490*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_004a9490() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_004a9490*)GetInitData_004a9490() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_004a9490*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_004a9490& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_004a9490
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    explicit FixedBuffer_004a9490(String_004a9490& kOwner);
    int m_ai00[0x23];
};
// src: GUESS (confidence: low)
class XmlValue_004a9490
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_004a9490();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_004a9490();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_004a9490& kText) const;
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
class XmlNode_004a9490
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_004a9490();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_004a9490();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_004a9490& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_004a9490& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_004a9490& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_004a9490& kChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_004a9490& kNext) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_004a9490& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_004a9490& kText, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// The program holds these texts more than once.
// src: EXE [0x00944d88]
extern const char g_szType_00944d88[];
// src: EXE [0x00944dec]
extern const char g_szUnitMemberArt_00944dec[];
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
__forceinline bool ReadText_004a9490(const XmlNode_004a9490& kNode, String_004a9490& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_004a9490 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadInt_004a9490(const XmlNode_004a9490& kNode, int* piValue, const char* szName,
                                    unsigned int uiLength)
{
    XmlValue_004a9490 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetInt(piValue);
    return false;
}
// A number that may be left out.
// src: GUESS (confidence: low)
struct Number_004a9490
{
    // src: GUESS (confidence: low)
    __forceinline void operator=(int iValue) { m_bUnset = false; m_iValue = iValue; }
    bool m_bUnset;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_004a8730
{
    char m_acType[0x80];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: SDK [0x004a8730]
template <> void FFastVector<Elem_004a8730, false, 0x35, 0>::GrowSize(unsigned int);
// src: GUESS (confidence: low)
class UnitArt_004a9490
{
public:
    // src: GUESS (confidence: low) [0x004a9490]
    void Read(const XmlNode_004a9490* pkNode);
    char m_acType[0x80];  // src: GUESS (confidence: low)
    Number_004a9490 m_kDamageStates;  // src: GUESS (confidence: low)
    char m_acFormation[0x80];  // src: GUESS (confidence: low)
    char m_acFlagAtlas[0x80];  // src: GUESS (confidence: low)
    Number_004a9490 m_kFlagIcon;  // src: GUESS (confidence: low)
    char m_acIconAtlas[0x80];  // src: GUESS (confidence: low)
    Number_004a9490 m_kPortrait;  // src: GUESS (confidence: low)
    FFastVector<Elem_004a8730, false, 0x35, 0> m_kMembers;  // src: GUESS (confidence: low)
};
void UnitArt_004a9490::Read(const XmlNode_004a9490* pkNode)
{
    String_004a9490 kType;
    FixedBuffer_004a9490 kTypeBuffer(kType);
    ReadText_004a9490(*pkNode, kType, g_szType_00944d88, 4);
    if (kType.GetLength() > 0)
    {
        strncpy(m_acType, kType.m_pszData, 0x80);
        m_acType[0x7f] = 0;
    }
    String_004a9490 kFormation;
    FixedBuffer_004a9490 kFormationBuffer(kFormation);
    ReadText_004a9490(*pkNode, kFormation, "Formation", 9);
    strcpy(m_acFormation, kFormation.m_pszData);
    int iValue;
    if (ReadInt_004a9490(*pkNode, &iValue, "DamageStates", 12))
        m_kDamageStates = iValue;
    String_004a9490 kAtlas;
    FixedBuffer_004a9490 kAtlasBuffer(kAtlas);
    ReadText_004a9490(*pkNode, kAtlas, "UnitFlagAtlas", 13);
    strcpy(m_acFlagAtlas, kAtlas.m_pszData);
    if (ReadInt_004a9490(*pkNode, &iValue, "UnitFlagIconOffset", 18))
        m_kFlagIcon = iValue;
    kAtlas.Reserve(0);
    ReadText_004a9490(*pkNode, kAtlas, "IconAtlas", 9);
    strcpy(m_acIconAtlas, kAtlas.m_pszData);
    if (ReadInt_004a9490(*pkNode, &iValue, "PortraitIndex", 13))
        m_kPortrait = iValue;
    XmlNode_004a9490 kMember;
    if (!pkNode->FindChild(kMember, g_szUnitMemberArt_00944dec, 13))
        return;
    FFastVector<Elem_004a8730, false, 0x35, 0>& kMembers = m_kMembers;
    kMembers.m_uiCurrSize = 0;
    String_004a9490 kName;
    FixedBuffer_004a9490 kNameBuffer(kName);
    do
    {
        if (ReadText_004a9490(kMember, kName, "MemberType", 10))
        {
            int iCount = 0;
            if (ReadInt_004a9490(kMember, &iCount, "MemberCount", 11) && iCount > 0)
            {
                Elem_004a8730 kElem;
                strcpy(kElem.m_acType, kName.m_pszData);
                kElem.m_iCount = iCount;
                kMembers.Add(kElem);
            }
        }
    } while (kMember.FindNext(kMember, "UnitMemberArt", 13));
}
