// c5d-cflags: -/EHsc -/GL +/GS-
// Reads the values of the units' actions from an XML file into the table of activities.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_004fed30 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_004fed30() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004fed30() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
class Buffer_004fed30
{
public:
    // src: GUESS (confidence: low) [0x00493e80]
    explicit Buffer_004fed30(String_004fed30& kString);
    int m_iCapacity;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
    char m_acData[0x20];
};

// "name" and "value", of which the program holds two copies.
// src: EXE [0x009536f4]
extern const char g_szName_009536f4[];
// src: EXE [0x009536fc]
extern const char g_szValue_009536fc[];

// A handle on a node of an XML document.
// src: GUESS (confidence: low)
class XmlNode_004fed30
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_004fed30();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_004fed30(const XmlNode_004fed30& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_004fed30() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a730]
    int GetNumChildren(int iKind) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_004fed30* pResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool FirstChild(XmlNode_004fed30* pResult) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool Next(XmlNode_004fed30* pResult) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_004fed30& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004134d0]
    bool GetAttribute(int* piResult, const char* szName, unsigned int uiLength) const;
    int m_ai[2];
};
// Goes through the nodes under another one.
// src: GUESS (confidence: low)
class XmlIteration_004fed30
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlIteration_004fed30(const XmlNode_004fed30& kStart) : m_bFirst(true), m_kStart(kStart) {}
    // src: GUESS (confidence: low)
    __forceinline XmlNode_004fed30* First()
    {
        m_bFirst = false;
        if (m_kStart.FirstChild(&m_kCurrent))
            return &m_kCurrent;
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline XmlNode_004fed30* Next()
    {
        if (m_bFirst)
            return First();
        if (m_kCurrent.Next(&m_kCurrent))
            return &m_kCurrent;
        return 0;
    }
    bool m_bFirst;
    XmlNode_004fed30 m_kStart;
    XmlNode_004fed30 m_kCurrent;
};
// src: GUESS (confidence: low)
class XmlDocument_004fed30
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_004fed30();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlDocument_004fed30();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_004fed30* pResult) const;
    int m_ai[3];
};

// src: GUESS (confidence: low)
class Activities_004fed30
{
public:
    // src: GUESS (confidence: low) [0x004e5e80]
    void Add(const char* szName, int iValue);
};
// src: GUESS (confidence: low) [0x00a344cc]
extern Activities_004fed30 g_kActivities_004fed30;

// src: GUESS (confidence: low) [0x004fed30]
void __stdcall ReadActionValues_004fed30(const char* szFile)
{
    XmlDocument_004fed30 kDocument;
    if (!kDocument.Load(szFile))
        return;
    XmlNode_004fed30 kRoot;
    if (!kDocument.GetRoot(&kRoot))
        return;
    XmlNode_004fed30 kValues;
    if (!kRoot.FirstChild(&kValues, "ActionValues", 12))
        return;
    if (kValues.GetNumChildren(1) == 0)
        return;
    int iValue;
    String_004fed30 kName;
    Buffer_004fed30 kBuffer(kName);
    XmlIteration_004fed30 kIteration(kValues);
    for (XmlNode_004fed30* pNode = kIteration.First(); pNode; pNode = kIteration.Next())
    {
        pNode->GetAttribute(kName, g_szName_009536f4, 4);
        pNode->GetAttribute(&iValue, g_szValue_009536fc, 5);
        g_kActivities_004fed30.Add(kName.m_pszData, iValue);
    }
}
