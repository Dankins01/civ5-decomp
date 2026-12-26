// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads a sound script from its XML element: the tags of the places and the channel, the speeds and the distances.
#include <string.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0087c940();
// src: GUESS (confidence: low)
struct Header_0087c940
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_0087c940
{
    // src: GUESS (confidence: low)
    __forceinline String_0087c940() { m_pszData = (char*)((Header_0087c940*)GetInitData_0087c940() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_0087c940() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_0087c940* pkHeader = (Header_0087c940*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0087c940() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0087c940*)GetInitData_0087c940() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0087c940*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_0087c940& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_0087c940
{
public:
    // src: GUESS (confidence: low) [0x00466be0]
    explicit FixedBuffer_0087c940(String_0087c940& kOwner);
    int m_ai00[0x84];
};
// src: GUESS (confidence: low)
class XmlValue_0087c940
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0087c940();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0087c940();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0087c940& kText) const;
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
class XmlNode_0087c940
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_0087c940();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_0087c940();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_0087c940& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_0087c940& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_0087c940& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_0087c940& kChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_0087c940& kNext) const;
    // src: GUESS (confidence: low) [0x004a8420]
    bool ReadChild(int* piValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004a4f50]
    bool ReadChild(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_0087c940& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_0087c940& kText, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool ReadText_0087c940(const XmlNode_0087c940& kNode, String_0087c940& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_0087c940 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}
// src: GUESS (confidence: low)
class AudioManager_0086e740
{
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int GetAudioTagIndex(int iKind, const char* szTag, int iDefault, bool bAdd);
    char m_ac000[0xa80];
    float m_fUnits;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern AudioManager_0086e740* g_pkAudio_0087c940;
// src: GUESS (confidence: low)
class SoundScript_0087c940
{
public:
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual bool Finish();
    // src: GUESS (confidence: low) [0x0087c940]
    virtual bool Load(const XmlNode_0087c940* pkNode);
    // src: GUESS (confidence: low) [0x0087c050]
    bool LoadCommon(const XmlNode_0087c940* pkNode);
    int m_i04;
    int m_iUnit;  // src: GUESS (confidence: low)
    int m_ai0c[4];
    char m_ac1c[3];
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    int m_ai20[7];
    int m_iStartPosition;  // src: GUESS (confidence: low)
    int m_iEndPosition;  // src: GUESS (confidence: low)
    int m_iMinVelocity;  // src: GUESS (confidence: low)
    int m_iMaxVelocity;  // src: GUESS (confidence: low)
    float m_fDistanceFromListener;  // src: GUESS (confidence: low)
    float m_fMinDistance;  // src: GUESS (confidence: low)
    float m_fCutoffDistance;  // src: GUESS (confidence: low)
    int m_iChannel;  // src: GUESS (confidence: low)
};
bool SoundScript_0087c940::Load(const XmlNode_0087c940* pkNode)
{
    if (!LoadCommon(pkNode))
        return false;
    String_0087c940 kText;
    FixedBuffer_0087c940 kBuffer(kText);
    if (ReadText_0087c940(*pkNode, kText, "StartPosition", 13))
        m_iStartPosition = g_pkAudio_0087c940->GetAudioTagIndex(6, kText.m_pszData, 0, false);
    if (ReadText_0087c940(*pkNode, kText, "EndPosition", 11))
        m_iEndPosition = g_pkAudio_0087c940->GetAudioTagIndex(6, kText.m_pszData, 0, false);
    if (ReadText_0087c940(*pkNode, kText, "Channel", 7))
        m_iChannel = g_pkAudio_0087c940->GetAudioTagIndex(7, kText.m_pszData, 0, false);
    pkNode->ReadChild(&m_iMinVelocity, "iMinVelocity", 12);
    pkNode->ReadChild(&m_iMaxVelocity, "iMaxVelocity", 12);
    pkNode->ReadChild(&m_fDistanceFromListener, "fDistanceFromListener", 21);
    pkNode->ReadChild(&m_fMinDistance, "fMinDistance", 12);
    pkNode->ReadChild(&m_fCutoffDistance, "fCutoffDistance", 15);
    if (m_iUnit != -1)
    {
        m_fDistanceFromListener *= g_pkAudio_0087c940->m_fUnits;
        m_fCutoffDistance *= g_pkAudio_0087c940->m_fUnits;
        m_fMinDistance *= g_pkAudio_0087c940->m_fUnits;
    }
    m_ucFlags |= 1;
    return Finish();
}
