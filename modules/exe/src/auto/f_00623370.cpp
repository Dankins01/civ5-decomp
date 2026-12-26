// c5d-cflags: -/EHsc -/GS +/GS-
// Collects the bytes that a content package's key covers, tag by tag.
#include <ctype.h>
#include <string.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00623370();
// src: GUESS (confidence: low)
struct Header_00623370
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// A text whose owner gives it back by hand.
// src: GUESS (confidence: low)
struct String_00623370
{
    // src: GUESS (confidence: low)
    __forceinline String_00623370() { m_pszData = (char*)((Header_00623370*)GetInitData_00623370() + 1); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00623370* pkHeader = (Header_00623370*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00623370() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00623370*)GetInitData_00623370() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_00623370*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_00623370
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_00623370(String_00623370& kOwner);
    int m_ai00[0x43];
};
// The same, compiled in place.
// src: GUESS (confidence: low)
class InlineBuffer_00623370
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit InlineBuffer_00623370(String_00623370& kOwner)
    {
        m_kHeader.m_sReferences = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iCapacity = 0x100;
        m_kHeader.m_iLength = 0;
        m_acText[0] = 0;
        kOwner.Release();
        kOwner.m_pszData = m_acText;
    }
    Header_00623370 m_kHeader;  // src: GUESS (confidence: low)
    char m_acText[0x100];  // src: GUESS (confidence: low)
};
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
};
// src: GUESS (confidence: low)
struct Elem_004d7320
{
    char m_c;  // src: GUESS (confidence: low)
};
// Bytes.
// src: GUESS (confidence: low)
class Bytes_00623370 : public FFastVector<Elem_004d7320, false, 0, 0>
{
public:
    // src: GUESS (confidence: low)
    __forceinline Bytes_00623370()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Append(char c)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        Elem_004d7320* pk = &m_pData[m_uiCurrSize];
        if (pk)
            pk->m_c = c;
        ++m_uiCurrSize;
    }
};
// src: GUESS (confidence: low)
class XmlValue_00623370
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_00623370();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_00623370();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00623370& kText) const;
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue) const;
    // src: GUESS (confidence: low) [0x0047a330]
    bool GetUInt(unsigned int* puiValue) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
class XmlNode_00623370;
// src: GUESS (confidence: low)
class XmlPlace_00623370
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlPlace_00623370();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlPlace_00623370(const XmlPlace_00623370& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlPlace_00623370();
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlPlace_00623370& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_00623370& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlPlace_00623370& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a710]
    bool GetParent(XmlPlace_00623370& kParent) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_00623370& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00623370& kText) const;
    // src: GUESS (confidence: low) [0x0047a330]
    bool GetUInt(unsigned int* puiValue) const;
    // src: GUESS (confidence: low) [0x0047a160]
    bool GetName(String_00623370& kText) const;
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlCopy_00623370 : public XmlPlace_00623370
{
public:
    // src: GUESS (confidence: low) [0x0047da60]
    XmlCopy_00623370(const XmlPlace_00623370& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlCopy_00623370();
};
// src: GUESS (confidence: low) [0x00623190]
bool AppendGuid_00623370(const String_00623370& kText, Bytes_00623370& kBytes);
// src: GUESS (confidence: low)
struct Key_00623370
{
    // src: GUESS (confidence: low) [0x00621bd0]
    Key_00623370(const char* szName, int iType, bool bNeeded);
    // src: GUESS (confidence: low) [0x00782f50]
    ~Key_00623370();
    String_00623370 m_kName;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    bool m_bNeeded;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Keys_00623370
{
    // src: GUESS (confidence: low)
    __forceinline Keys_00623370() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    // src: GUESS (confidence: low) [0x00625300]
    void push_back(const Key_00623370& kKey);
    // src: GUESS (confidence: low) [0x00621c20]
    bool HasName(const char* szName) const;
    // src: GUESS (confidence: low) [0x00624080]
    void Free();
    int m_iAllocator;  // src: GUESS (confidence: low)
    Key_00623370* m_pkFirst;  // src: GUESS (confidence: low)
    Key_00623370* m_pkLast;  // src: GUESS (confidence: low)
    Key_00623370* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool ReadAttribute_00623370(const XmlPlace_00623370& kNode, String_00623370& kText, const char* szName,
                                          unsigned int uiLength)
{
    XmlValue_00623370 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetText(kText))
        return true;
    return false;
}

// src: GUESS (confidence: low) [0x00623050]
static __declspec(noinline) bool AppendText_00623370(const String_00623370& kText, Bytes_00623370& kBytes, bool bUpper)
{
    unsigned int uiLength = kText.GetLength();
    for (unsigned int ui = 0; ui < uiLength; ++ui)
    {
        char c = kText.m_pszData[ui];
        if (bUpper)
            c = (char)toupper((unsigned char)c);
        kBytes.Append(c);
    }
    return true;
}
// src: GUESS (confidence: low)
__forceinline bool GetDigit_00623370(char c, int& iDigit)
{
    if ((unsigned char)(c - '0') <= 9)
        iDigit = c - '0';
    else if ((unsigned char)(c - 'a') <= 5)
        iDigit = c - 'a' + 10;
    else if ((unsigned char)(c - 'A') <= 5)
        iDigit = c - 'A' + 10;
    else
        return false;
    return true;
}
// src: GUESS (confidence: low) [0x006230b0]
static __declspec(noinline) bool AppendHex_00623370(const String_00623370& kText, Bytes_00623370& kBytes)
{
    unsigned int uiLength = kText.GetLength();
    for (unsigned int ui = 0; ui < uiLength; ui += 2)
    {
        int iHigh;
        if (!GetDigit_00623370(kText.m_pszData[ui], iHigh))
            return false;
        int iLow = 0;
        if (ui + 1 < uiLength && !GetDigit_00623370(kText.m_pszData[ui + 1], iLow))
            return false;
        kBytes.Append((char)((iHigh << 4) + iLow));
    }
    return true;
}
// Collects the bytes that the key covers, in the order of the tags. False when one that is needed isn't there.
// src: GUESS (confidence: low) [0x00623370]
bool Collect_00623370(XmlPlace_00623370 kNode, const Keys_00623370& kKeys, Bytes_00623370& kBytes)
{
    bool bGood = true;
    for (const Key_00623370* pkKey = kKeys.m_pkFirst; pkKey != kKeys.m_pkLast; ++pkKey)
    {
        bool bFound = false;
        unsigned int uiLength = pkKey->m_kName.GetLength();
        if (uiLength != 0)
        {
            XmlCopy_00623370 kChild(kNode);
            if (kChild.FindChild(kChild, pkKey->m_kName.c_str(), uiLength))
            {
                do
                {
                    String_00623370 kText;
                    InlineBuffer_00623370 kBuffer(kText);
                    if (kChild.GetText(kText))
                    {
                        switch (pkKey->m_iType)
                        {
                        case 0:
                            bGood = AppendText_00623370(kText, kBytes, false);
                            break;
                        case 1:
                            bGood = AppendHex_00623370(kText, kBytes);
                            break;
                        case 2:
                            bGood = AppendText_00623370(kText, kBytes, true);
                            if (bGood)
                            {
                                String_00623370 kSum;
                                FixedBuffer_00623370 kSumBuffer(kSum);
                                if (ReadAttribute_00623370(kChild, kSum, "Checksum", 8))
                                    bGood = AppendText_00623370(kSum, kBytes, true);
                                kSum.Release();
                            }
                            break;
                        case 3:
                            bGood = AppendGuid_00623370(kText, kBytes);
                            break;
                        }
                        if (bGood)
                            bFound = true;
                    }
                    kText.Release();
                } while (kChild.FindNext(kChild, pkKey->m_kName.c_str(), uiLength) && bGood);
            }
        }
        if (pkKey->m_bNeeded && !bFound)
            return false;
    }
    return bGood;
}
