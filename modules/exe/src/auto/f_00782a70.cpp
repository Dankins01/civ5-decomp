// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Starts the sound engine of the game and reads its options from an XML file: from which era the music of the border regions
// plays, how much of it for each era, and how much at most.
#include <string.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_00782a70
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_00782a70
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00782a70() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Free();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00782a70* pBlock = (Header_00782a70*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x00422d30]
    String_00782a70& operator=(const String_00782a70& kOther);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00782a70
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_00782a70(String_00782a70& kString);
    char m_ac00[0x110];
};
// Gives the string's block back at the end, in place or through the string's own function.
// src: GUESS (confidence: low)
class TextGuard_00782a70
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit TextGuard_00782a70(String_00782a70& kText) : m_kText(kText), m_bInPlace(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~TextGuard_00782a70()
    {
        if (m_bInPlace)
            m_kText.Release();
        else
            m_kText.Free();
    }
    String_00782a70& m_kText;  // src: GUESS (confidence: low)
    bool m_bInPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_00782a70
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_00782a70();
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_00782a70() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00782a70& kText);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue);
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_00782a70
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_00782a70();
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_00782a70() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_00782a70& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_00782a70& kResult, const char* szName, unsigned int uiLength) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlFile_00782a70
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_00782a70();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlFile_00782a70();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c80]
    bool GetRoot(XmlNode_00782a70& kResult, const char* szName);
    int m_ai00[3];
};
// src: GUESS (confidence: low)
__forceinline bool ReadText_00782a70(const XmlNode_00782a70& kNode, String_00782a70& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_00782a70 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadInt_00782a70(const XmlNode_00782a70& kNode, int* piValue, const char* szName,
                                    unsigned int uiLength)
{
    XmlValue_00782a70 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetInt(piValue);
    return false;
}
// The program holds two copies of this.
// src: EXE [0x009a35f8]
extern const char g_szGameOptions_009a35f8[];
// src: GUESS (confidence: low)
class Engine_0086c700
{
public:
    // src: GUESS (confidence: low) [0x0086c700]
    bool Create(int iFile);
};
// src: GUESS (confidence: low)
class Audio_00782a70
{
public:
    // src: GUESS (confidence: low) [0x00782a70]
    virtual bool Start(const char* szFile);
private:
    char m_ac0004[0x4210];
    String_00782a70 m_kStartingEra;  // src: GUESS (confidence: low)
    unsigned int m_uiPercentagePerEra;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxPercentage;  // src: GUESS (confidence: low)
};

bool Audio_00782a70::Start(const char* szFile)
{
    const bool bCreated = ((Engine_0086c700*)this)->Create((int)szFile);
    if (bCreated)
    {
        XmlFile_00782a70 kFile;
        String_00782a70 kText;
        TextGuard_00782a70 kGuard(kText);
        Buffer_00782a70 kBuffer(kText);
        if (szFile == 0)
        {
            kGuard.m_bInPlace = true;
            return false;
        }
        if (!kFile.Load(szFile))
            return false;
        XmlNode_00782a70 kRoot;
        if (!kFile.GetRoot(kRoot, "AudioParams"))
            return false;
        XmlNode_00782a70 kOptions;
        kRoot.FindChild(kOptions, g_szGameOptions_009a35f8, 11);
        XmlNode_00782a70 kMusic;
        kOptions.FindChild(kMusic, "Music", 5);
        if (ReadText_00782a70(kMusic, kText, "StartingEraForBorderRegionTracks", 32))
            m_kStartingEra = kText;
        int iValue;
        if (ReadInt_00782a70(kMusic, &iValue, "BorderRegionTrackPercentagePerEra", 33) && (unsigned int)iValue <= 100)
            m_uiPercentagePerEra = iValue;
        if (ReadInt_00782a70(kMusic, &iValue, "MaxBorderRegionTrackPercentage", 30) && (unsigned int)iValue <= 100)
            m_uiMaxPercentage = iValue;
    }
    return bCreated;
}
