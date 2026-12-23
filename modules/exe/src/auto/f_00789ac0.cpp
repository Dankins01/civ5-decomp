// c5d-cflags: -/GL -/EHsc
// Reads the list of sounds that go with advisor messages from AdvisorSoundConnections.xml: for each entry the number made from its
// name and the sound script to play.
#include <string.h>

// Handles on pieces of an XML document; the original names of these classes are not known.
// src: GUESS (confidence: low)
struct Result_0082c630;
// src: GUESS (confidence: low)
struct Finder_0082c630
{
    // src: GUESS (confidence: low) [0x00479c50]
    bool FindActive(Result_0082c630* pResult) const;
};
// src: GUESS (confidence: low)
class Class_008302b0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    Class_008302b0* Init();
};
// src: GUESS (confidence: low)
class Class_0082cea0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Class_0082cea0* Init();
};
// src: GUESS (confidence: low)
class Unk_00b8971c
{
public:
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
};
// src: GUESS (confidence: low)
class Tree_0047a730
{
public:
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iDepth);
};
// src: GUESS (confidence: low)
class UnkNodeCursor_0082d030
{
public:
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetNext(UnkNodeCursor_0082d030* pResult);
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetLink2c(UnkNodeCursor_0082d030* pResult);
};
// src: GUESS (confidence: low)
struct XmlNodeRef_0047a770;
// src: GUESS (confidence: low)
struct XmlReader_0047a770
{
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNodeRef_0047a770* pResult, const char* szName, unsigned int uiLength) const;
};
// src: GUESS (confidence: low)
class String_004e53a0;
// src: GUESS (confidence: low)
struct XmlAttributeRef_0047a6d0
{
    // src: GUESS (confidence: low) [0x0047a370]
    bool ReadString(String_004e53a0& kResult);
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
class String_004e53a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_004e53a0() { m_pszData = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004e53a0() { Release(); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();

    char* m_pszData;  // +0x00, src: GUESS (confidence: low)
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_004e53a0(String_004e53a0& kString);

    int m_ai[0x43];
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

// One handle type on top of the pieces above.
// src: GUESS (confidence: low)
class XmlValue_00789ac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlValue_00789ac0() { reinterpret_cast<Class_0082cea0*>(this)->Init(); }
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_00789ac0() { reinterpret_cast<Unk_00b8971c*>(this)->Destroy(); }
    // src: GUESS (confidence: low)
    __forceinline bool GetText(String_004e53a0& kText) { return reinterpret_cast<XmlAttributeRef_0047a6d0*>(this)->ReadString(kText); }

    int m_i00;
    int m_i04;
};
// src: GUESS (confidence: low)
class XmlNode_00789ac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlNode_00789ac0() { reinterpret_cast<Class_008302b0*>(this)->Init(); }
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_00789ac0() { reinterpret_cast<Unk_00b8971c*>(this)->Destroy(); }
    // src: GUESS (confidence: low)
    __forceinline int CountChildren() { return reinterpret_cast<Tree_0047a730*>(this)->CountDescendants(1); }
    // src: GUESS (confidence: low)
    __forceinline bool GetFirst(XmlNode_00789ac0& kResult)
    {
        return reinterpret_cast<UnkNodeCursor_0082d030*>(this)->GetNext(reinterpret_cast<UnkNodeCursor_0082d030*>(&kResult));
    }
    // src: GUESS (confidence: low)
    __forceinline bool GetNext(XmlNode_00789ac0& kResult)
    {
        return reinterpret_cast<UnkNodeCursor_0082d030*>(this)->GetLink2c(reinterpret_cast<UnkNodeCursor_0082d030*>(&kResult));
    }
    // src: GUESS (confidence: low)
    __forceinline bool FindChild(XmlValue_00789ac0& kResult, const char* szName, unsigned int uiLength) const
    {
        return reinterpret_cast<const XmlReader_0047a770*>(this)->FirstChild(reinterpret_cast<XmlNodeRef_0047a770*>(&kResult), szName, uiLength);
    }

    int m_i00;
    int m_i04;
};
// src: GUESS (confidence: low)
class XmlDocument_004797d0
{
public:
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_004797d0();
};
// src: GUESS (confidence: low)
class XmlFile_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_00479720();
    // src: GUESS (confidence: low)
    __forceinline ~XmlFile_00479720() { reinterpret_cast<XmlDocument_004797d0*>(this)->XmlDocument_004797d0::~XmlDocument_004797d0(); }
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline bool GetRoot(XmlNode_00789ac0& kResult) const
    {
        return reinterpret_cast<const Finder_0082c630*>(this)->FindActive(reinterpret_cast<Result_0082c630*>(&kResult));
    }

    int m_ai[3];
};
// src: GUESS (confidence: low)
struct SoundEntry_00789ac0
{
    unsigned int m_uiName;   // +0x00, src: GUESS (confidence: low)
    char m_acScript[0x100];  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00787250;
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};
// src: SDK
template <class T, bool bPODType, unsigned int nPoolType, unsigned int nPoolTag, class Allocator> class FFastVector
{
public:
    // src: SDK [0x00787250]
    void GrowSize(unsigned int uiFit);
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_00787250, true, 12, 0, BaseVector<Elem_00787250, true>::FDefaultFastVectorAllocator> Vector_00787250;
// src: GUESS (confidence: low)
class SoundVector_00789ac0
{
public:
    // src: SDK
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (m_uiCurrMaxSize < uiSize)
            reinterpret_cast<Vector_00787250*>(this)->GrowSize(uiSize);
        m_uiCurrSize = uiSize < m_uiCurrMaxSize ? uiSize : m_uiCurrMaxSize;
    }
    // src: SDK
    __forceinline SoundEntry_00789ac0& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }

    SoundEntry_00789ac0* m_pData;       // +0x00, src: SDK
    unsigned int m_uiCurrSize;     // +0x04, src: SDK
    unsigned int m_uiCurrMaxSize;  // +0x08, src: SDK
};
// Copies of "ID" and "AudioScript" of their own (the exe has more than one of each).
// src: EXE [0x009a3ebc]
extern const char g_szID_009a3ebc[];
// src: EXE [0x009a3ec0]
extern const char g_szAudioScript_009a3ec0[];
// src: GUESS (confidence: low)
class Sounds_00789ac0
{
public:
    // src: GUESS (confidence: low) [0x00789ac0]
    void LoadAdvisorSounds();

    char m_ac000[0x938];
    SoundVector_00789ac0 m_kSounds;  // +0x938, src: GUESS (confidence: low)
};

void Sounds_00789ac0::LoadAdvisorSounds()
{
    XmlFile_00479720 kFile;
    if (kFile.Load("Assets\\Sounds\\AdvisorSoundConnections.xml"))
    {
        XmlNode_00789ac0 kNode;
        if (kFile.GetRoot(kNode))
        {
            m_kSounds.SetSize(kNode.CountChildren());
            if (kNode.GetFirst(kNode))
            {
                String_004e53a0 kText;
                StringBuffer_004e53a0 kBuffer(kText);
                unsigned int uiSound = 0;
                do
                {
                    {
                        XmlValue_00789ac0 kValue;
                        if (kNode.FindChild(kValue, g_szID_009a3ebc, 2))
                            kValue.GetText(kText);
                    }
                    const char* szName = kText.m_pszData;
                    unsigned int uiName =
                        g_kCrc32_00b48858.Update((const unsigned char*)szName, szName != 0 ? strlen(szName) : 0, 0xffffffff);
                    m_kSounds[uiSound].m_uiName = uiName;
                    {
                        XmlValue_00789ac0 kValue;
                        if (kNode.FindChild(kValue, g_szAudioScript_009a3ec0, 11))
                            kValue.GetText(kText);
                    }
                    strncpy(m_kSounds[uiSound].m_acScript, kText.m_pszData, 0x100);
                    m_kSounds[uiSound].m_acScript[0xff] = 0;
                    ++uiSound;
                } while (kNode.GetNext(kNode));
            }
        }
    }
}
