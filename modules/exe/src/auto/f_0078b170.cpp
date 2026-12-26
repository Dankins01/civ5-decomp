// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Reads the sounds of the notifications from an XML file: a sound for each kind of notification, and one for each of the five
// moods that several notifications together can have.
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_0078b170
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_0078b170
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0078b170() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0078b170() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_0078b170* pBlock = (Header_0078b170*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((Header_0078b170*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low)
    __forceinline char* GetData() const { return m_pszData; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_0078b170
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_0078b170(String_0078b170& kString);
    char m_ac00[0x10c];
};
// src: GUESS (confidence: low)
class XmlValue_0078b170
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0078b170();
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_0078b170() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0078b170& kText);
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_0078b170
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_0078b170();
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_0078b170() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a730]
    int CountChildren(int iKind);
    // src: GUESS (confidence: low) [0x0047a710]
    bool GetParent(XmlNode_0078b170& kResult);
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_0078b170& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_0078b170& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_0078b170& kResult, const char* szName, unsigned int uiLength) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlFile_0078b170
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_0078b170();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlFile_0078b170();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_0078b170& kResult) const;
    int m_ai00[3];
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
// The program holds two copies of these.
// src: EXE [0x009a3ef4]
extern const char g_szSound_009a3ef4[];
// src: EXE [0x009a3f08]
extern const char g_szID_009a3f08[];
// src: EXE [0x009a3f0c]
extern const char g_szAudioScript_009a3f0c[];
// src: EXE [0x009a3f18]
extern const char g_szSound_009a3f18[];
// src: EXE [0x009a3f58]
extern const char g_szAggregate_009a3f58[];
// src: EXE [0x009a3f74]
extern const char g_szID_009a3f74[];
// src: EXE [0x009a3f78]
extern const char g_szAudioScript_009a3f78[];
// src: EXE [0x009a3f84]
extern const char g_szAggregate_009a3f84[];
// src: GUESS (confidence: low)
class Map_0078a690
{
public:
    // src: GUESS (confidence: low) [0x0078a690]
    int& operator[](const unsigned int& uiKey);
    int m_ai00[3];
};
// A growing list of texts (FFastVector.h). The list's own name is too long for the build when it's only called.
// src: GUESS (confidence: low)
class Texts_0078a700
{
public:
    // src: SDK
    __forceinline void Reserve(unsigned int uiSize)
    {
        if (m_uiCurrMaxSize < uiSize)
            SetSize(uiSize);
    }
    // src: SDK [0x00788d10]
    void SetSize(unsigned int uiSize);
    // src: SDK [0x0078a700]
    void push_back(const std::string& kElement, unsigned int uiCount);
    // src: SDK
    __forceinline std::string& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }
    std::string* m_pData;          // +0x00, src: SDK
    unsigned int m_uiCurrSize;     // +0x04, src: SDK
    unsigned int m_uiCurrMaxSize;  // +0x08, src: SDK
};
// src: GUESS (confidence: low)
__forceinline void SetText_0078b170(std::string& kTo, const char* szFrom)
{
    if (szFrom)
        kTo.assign(szFrom);
    else
        kTo.clear();
}
// src: GUESS (confidence: low)
__forceinline bool ReadText_0078b170(const XmlNode_0078b170& kNode, String_0078b170& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_0078b170 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool RdChildText_0078b170(const XmlNode_0078b170& kNode, String_0078b170& kOut, const char* szName,
                                        unsigned int uiLength)
{
    XmlValue_0078b170 kValue;
    if (kNode.FindChild(kValue, szName, uiLength) && kValue.GetText(kOut))
        return true;
    return false;
}
// src: GUESS (confidence: low)
class PosterB_0078fac0
{
public:
    // src: GUESS (confidence: low) [0x0078b170]
    void LoadAmbience();
private:
    char m_ac000[0xa88];
    Map_0078a690 m_kSounds;  // src: GUESS (confidence: low)
    Texts_0078a700 m_kMoods;  // src: GUESS (confidence: low)
};

void PosterB_0078fac0::LoadAmbience()
{
    XmlFile_0078b170 kFile;
    if (!(kFile.Load("Assets\\Sounds\\NotificationSounds.xml")))
        return;
    XmlNode_0078b170 kNode;
    if (!kFile.GetRoot(kNode))
        return;
    kNode.CountChildren(1);
    String_0078b170 kText;
    Buffer_0078b170 kBuffer(kText);
    if (kNode.FindChild(kNode, g_szSound_009a3ef4, 17))
    {
        do
        {
            RdChildText_0078b170(kNode, kText, g_szID_009a3f08, 2);
            const unsigned int uiName = g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData,
                                                                 kText.GetLength(), 0xffffffff);
            ReadText_0078b170(kNode, kText, g_szAudioScript_009a3f0c, 11);
            const int iSound = g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetLength(),
                                                        0xffffffff);
            m_kSounds[uiName] = iSound;
        } while (kNode.FindNext(kNode, g_szSound_009a3f18, 17));
        kNode.GetParent(kNode);
    }
    m_kMoods.Reserve(5);
    {
        std::string kEmpty;
        m_kMoods.push_back(kEmpty, 5);
    }
    const char* aszMoods[5] = { "VERY_BAD", "BAD", "NEUTRAL", "GOOD", "VERY_GOOD" };
    if (kNode.FindChild(kNode, g_szAggregate_009a3f58, 26))
    {
        do
        {
            RdChildText_0078b170(kNode, kText, g_szID_009a3f74, 2);
            int iMood = -1;
            for (unsigned int ui = 0; ui < 5; ++ui)
            {
                if (!(strncmp(kText.GetData(), aszMoods[ui], 0x100) == 0))
                    continue;
                iMood = ui;
                break;
            }
            ReadText_0078b170(kNode, kText, g_szAudioScript_009a3f78, 11);
            SetText_0078b170(m_kMoods[iMood], kText.m_pszData);
        } while (kNode.FindNext(kNode, g_szAggregate_009a3f84, 26));
    }
}
