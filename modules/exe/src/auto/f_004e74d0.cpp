// c5d-cflags: -/EHsc -/GL +/GS-
// Reads a model from the attributes of an XML element: its scale, which is 1 if it is not above 0, and the name of the
// Granny file, which it then loads.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: low)
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_004e74d0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_004e74d0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_004e74d0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnknown);
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// Room for a string's text on the stack.
// src: GUESS (confidence: low)
class Room_004e74d0
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    Room_004e74d0(Text_004e74d0& strUser);
    char m_ac00[0x8c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Attribute_004e74d0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Attribute_004e74d0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Attribute_004e74d0();
    // src: GUESS (confidence: low) [0x0047a270]
    bool ReadFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a370]
    bool ReadString(Text_004e74d0& strValue);
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Element_004e74d0
{
public:
    // src: GUESS (confidence: low) [0x0047a770]
    bool GetAttribute(Attribute_004e74d0* pkAttribute, const char* szName, int iLength) const;
    // src: GUESS (confidence: low)
    __forceinline bool ReadFloat(const char* szName, int iLength, float& fValue) const
    {
        Attribute_004e74d0 kAttribute;
        if (GetAttribute(&kAttribute, szName, iLength))
            return kAttribute.ReadFloat(&fValue);
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool ReadString(const char* szName, int iLength, Text_004e74d0& strValue) const
    {
        Attribute_004e74d0 kAttribute;
        if (GetAttribute(&kAttribute, szName, iLength))
            return kAttribute.ReadString(strValue);
        return false;
    }
};
// src: GUESS (confidence: low)
class Model_004e74d0
{
public:
    // src: GUESS (confidence: low) [0x004e74d0]
    void Read(const Element_004e74d0* pElement, int iFlags);
    // src: GUESS (confidence: low) [0x004e71f0]
    void Load(const char* szFile, int iFlags);
    char m_ac000[0xfa];   // src: GUESS (confidence: low)
    char m_szFile[0x80];  // +0x0fa  src: GUESS (confidence: low)
    char m_ac17a[0x82];   // src: GUESS (confidence: low)
    float m_fScale;       // +0x1fc  src: GUESS (confidence: low)
};

void Model_004e74d0::Read(const Element_004e74d0* pElement, int iFlags)
{
    float fScale;
    if (pElement->ReadFloat("fScale", 6, fScale))
        m_fScale = fScale > 0.0f ? fScale : 1.0f;
    Text_004e74d0 strFile;
    Room_004e74d0 kRoom(strFile);
    if (pElement->ReadString("Granny", 6, strFile))
    {
        if (strFile.GetLength() > 0)
        {
            strncpy(m_szFile, strFile.c_str(), 0x80);
            m_szFile[0x7f] = 0;
        }
        Load(strFile.c_str(), iFlags);
    }
}
