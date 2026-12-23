// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string sstream
// Gives a node of an XML document an attribute with a text, adding it if the node doesn't have it yet.
#include <string.h>



// src: LIB
extern template std::ostream& std::operator<< <std::char_traits<char> >(std::ostream&, const char*);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00861400();
// src: GUESS (confidence: low)
class String_00861400
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_00861400() { m_pszData = (char*)GetInitData_00861400() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00861400()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00861400() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00861400() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_00861400& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_00861400& strOther) { Insert(GetLength(), strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// src: GUESS (confidence: low)
class XmlAttribute_00861400
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlAttribute_00861400();
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low)
    __forceinline ~XmlAttribute_00861400() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a540]
    void SetName(const char* szName, unsigned int uiLength);
    // src: GUESS (confidence: low) [0x0047a5f0]
    bool SetValue(const char* szValue, unsigned int uiLength);

    int m_ai[2];
};
// src: GUESS (confidence: low)
class XmlNode_00861400
{
public:
    // src: GUESS (confidence: low) [0x00861400]
    bool SetAttribute(const char* szName, unsigned int uiLength, String_00861400 strValue);
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlAttribute_00861400* pResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a980]
    bool AddAttribute(XmlAttribute_00861400* pResult);

    int m_ai[2];
};

bool XmlNode_00861400::SetAttribute(const char* szName, unsigned int uiLength, String_00861400 strValue)
{
    std::stringstream kStream;
    kStream << strValue.m_pszData;
    std::string strText = kStream.str();
    XmlAttribute_00861400 kAttribute;
    if (!FirstAttribute(&kAttribute, szName, uiLength))
    {
        if (!AddAttribute(&kAttribute))
            return false;
        kAttribute.SetName(szName, uiLength);
    }
    return kAttribute.SetValue(strText.c_str(), strText.size());
}
