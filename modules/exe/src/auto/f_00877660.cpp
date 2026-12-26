// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: noalias on the vector's growing step stands for what the whole-program build knew about it.
// Reads the 3D sounds of a sound script file: each gets the defaults first, then what the file says. One that can't be read is
// named in the log and left out.
#include <vector>
#include <string.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_00877660
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_00877660
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00877660() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00877660() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00877660* pBlock = (Header_00877660*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00877660
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Buffer_00877660(String_00877660& kString)
    {
        m_kHeader.m_sReferences = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iCapacity = 0x200;
        m_kHeader.m_iLength = 0;
        m_acData[0] = 0;
        kString.Release();
        kString.m_pszData = m_acData;
    }
    Header_00877660 m_kHeader;  // src: GUESS (confidence: low)
    char m_acData[0x200];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_00877660
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_00877660();
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_00877660() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00877660& kText);
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_00877660
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_00877660();
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_00877660() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_00877660& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_00877660& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_00877660& kResult, const char* szName, unsigned int uiLength) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlFile_00877660
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_00877660();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlFile_00877660();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_00877660& kResult) const;
    int m_ai00[3];
};
// The program holds these texts more than once.
// src: EXE [0x009d0594]
extern const char g_szFile_009d0594[];
// src: EXE [0x009d0574]
extern const char g_szScript3DSound_009d0574[];
// src: EXE [0x009d0584]
extern const char g_szScript3DSound_009d0584[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iKind, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Settings_008761b0
{
public:
    // src: GUESS (confidence: low) [0x008761b0]
    Settings_008761b0& operator=(const Settings_008761b0& kOther);
    // src: GUESS (confidence: low)
    virtual bool Load(const XmlNode_00877660& kNode);
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual ~Settings_008761b0();
    int m_ai04[14];
};
// src: GUESS (confidence: low)
class SoundDef_0087bff0 : public Settings_008761b0
{
public:
    // src: GUESS (confidence: low) [0x0087bff0]
    SoundDef_0087bff0();
    // src: GUESS (confidence: low) [0x0087bf70]
    const char* GetError();
    int m_ai3c[4];  // src: GUESS (confidence: low)
    float m_af4c[3];  // src: GUESS (confidence: low)
    int m_i58;  // src: GUESS (confidence: low)
};
struct Elem_00870040;
// src: LIB [0x0086fce0]
template <> __declspec(noalias) void std::vector<Elem_00870040*>::_Insert_n(const_iterator, size_type,
        Elem_00870040* const&);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low)
__forceinline bool ReadText_00877660(const XmlNode_00877660& kNode, String_00877660& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_00877660 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}

// src: GUESS (confidence: low) [0x00877660]
bool LoadScripts3D_00877660(void* pUnused, const XmlNode_00877660* pkParent, std::vector<Elem_00870040*>* pkSounds,
                      const SoundDef_0087bff0* pkDefaults)
{
    XmlNode_00877660 kNode;
    if (pkParent->FindChild(kNode, g_szScript3DSound_009d0574, 13))
    {
        do
        {
            SoundDef_0087bff0* pkSound = new (1, g_szFile_009d0594, 543, 12, 0) SoundDef_0087bff0;
            if (pkDefaults != 0)
                *pkSound = *pkDefaults;
            if (!pkSound->Load(kNode))
            {
                String_00877660 kText;
                Buffer_00877660 kBuffer(kText);
                ReadText_00877660(kNode, kText, "ScriptID", 8);
                const char* szScript = kText.m_pszData;
                Log_00422eb0(1, "ERROR: Ignoring 3D XML for '%s': '%s'", szScript, pkSound->GetError());
                delete pkSound;
            }
            else
                pkSounds->push_back((Elem_00870040*&)pkSound);
        } while (kNode.FindNext(kNode, g_szScript3DSound_009d0584, 13));
    }
    return true;
}
