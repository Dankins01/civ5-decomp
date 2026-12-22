// c5d-cflags: -/EHsc -/GL
// Reads which bones a model uses from its .fxsxml file: replaces the empty entry at the end of the list of names with
// the ones the file gives, then adds the empty entry again. Tells whether the file was there.
#include <stddef.h>
#include <string.h>

// The engine's tagged operator new.
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// The path of the source file, passed on for tracking.
// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szFile_004e53a0[];
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0045e5c0();
// src: GUESS (confidence: low)
class String_004e53a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_004e53a0() { m_pszData = (char*)GetInitData_0045e5c0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004e53a0() { Release(); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    char* m_pszData;  // src: GUESS (confidence: low)
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_004e53a0(String_004e53a0& kString);
    int m_ai[0x43];  // src: GUESS (confidence: low)
};
// A handle on a node of an XML document.
// src: GUESS (confidence: low)
class XmlNode_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_004e53a0();
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_004e53a0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_004e53a0* pResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_004e53a0& kResult, const char* szName, unsigned int uiLength) const;
    int m_ai[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlIteration_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x004e2e20]
    XmlIteration_004e53a0(const XmlNode_004e53a0& kStart);
    // src: GUESS (confidence: low) [0x004e28e0]
    ~XmlIteration_004e53a0();
    // src: GUESS (confidence: low) [0x004e2e50]
    XmlNode_004e53a0* Next();
    int m_ai[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlReader_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_004e53a0* pResult) const;
};
// src: GUESS (confidence: low)
class Resource_004e53a0
{
public:
    virtual ~Resource_004e53a0();
    virtual void V1();
    virtual void V2();
    virtual void GetReader(XmlReader_004e53a0** ppReader, int iMode);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }
    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourcePtr_004e53a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~ResourcePtr_004e53a0()
    {
        if (m_pResource != 0)
            m_pResource->Release();
    }
    Resource_004e53a0* m_pResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_004e53a0(int iMode);
    // src: GUESS (confidence: low) [0x00844ff0]
    ResourcePtr_004e53a0 Load(int iKind, const char* szName, int iA, int iB);
    // src: GUESS (confidence: low) [0x008449a0]
    void Forget(Resource_004e53a0* pResource, int iMode, float fTime);
    // src: GUESS (confidence: low) [0x00492fd0]
    static Manager_004e53a0* Get();
    // src: GUESS (confidence: low)
    __forceinline static bool Exists()
    {
        if (ms_pInstance == 0)
            ms_pInstance = new (1, g_szFile_004e53a0, 0x22, 2, 0) Manager_004e53a0(0);
        return ms_pInstance != 0;
    }
    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_004e53a0* ms_pInstance;
    char m_ac[0x17c];
};
// src: GUESS (confidence: low)
class Model_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x004e53a0]
    bool ReadBones(const char* szFile);
    // src: GUESS (confidence: low) [0x004e4bd0]
    void AddBone(const char* szName);
    // src: GUESS (confidence: low) [0x004e4b90]
    void AddEmptyBone();
    char m_ac0000[0x164c];
    const char** m_ppszBones;    // src: GUESS (confidence: low)
    unsigned int m_uiBones;      // src: GUESS (confidence: low)
    unsigned int m_uiMaxBones;   // src: GUESS (confidence: low)
};

bool Model_004e53a0::ReadBones(const char* szFile)
{
    if (szFile == 0 || !Manager_004e53a0::Exists() || strstr(szFile, ".fxsxml") == 0)
        return false;
    ResourcePtr_004e53a0 kResource = Manager_004e53a0::Get()->Load(9, szFile, 0, 0);
    if (kResource.m_pResource == 0)
        return false;
    XmlReader_004e53a0* pReader = 0;
    kResource.m_pResource->GetReader(&pReader, 0);
    Manager_004e53a0::Get()->Forget(kResource.m_pResource, 1, 0.0f);
    --m_uiBones;
    XmlNode_004e53a0 kRoot;
    if (pReader->GetRoot(&kRoot))
    {
        XmlNode_004e53a0 kBones;
        if (kRoot.FirstChild(&kBones, "BoneUsage", 9))
        {
            XmlIteration_004e53a0 kIteration(kBones);
            while (XmlNode_004e53a0* pBone = kIteration.Next())
            {
                String_004e53a0 kName;
                StringBuffer_004e53a0 kBuffer(kName);
                if (pBone->GetAttribute(kName, "name", 4))
                    AddBone(kName.m_pszData);
            }
        }
    }
    AddEmptyBone();
    return true;
}
