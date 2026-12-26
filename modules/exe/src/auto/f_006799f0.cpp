// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that the called function doesn't change what the caller holds in registers. Without it the code differs.
// Reads the file that describes a window and makes the controls in it. When the interface is small, a file of its own is
// used if there is one. In timed runs the file is watched.
#include <string.h>
#include <wchar.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_006799f0();
// src: GUESS (confidence: low)
struct Header_006799f0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_006799f0
{
    // src: GUESS (confidence: low)
    __forceinline String_006799f0() { m_pszData = (char*)((Header_006799f0*)GetInitData_006799f0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_006799f0() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_006799f0* pkHeader = (Header_006799f0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_006799f0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_006799f0*)GetInitData_006799f0() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_006799f0*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_006799f0& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SmallBuffer_006799f0
{
    // src: GUESS (confidence: low) [0x00493e80]
    explicit SmallBuffer_006799f0(String_006799f0& kOwner);
    int m_ai00[0xb];
};
// src: GUESS (confidence: low)
class FixedBuffer_006799f0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_006799f0(String_006799f0& kOwner);
    int m_ai00[0x43];
};
// src: GUESS (confidence: low)
class XmlValue_006799f0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_006799f0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_006799f0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_006799f0& kText) const;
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
class XmlNode_006799f0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_006799f0();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_006799f0(const XmlNode_006799f0& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_006799f0();
    // src: GUESS (confidence: low) [0x0047a470]
    bool IsNamed(const char* szName, const unsigned int& uiLength) const;
    // src: GUESS (confidence: low)
    __forceinline bool Is(const char* szName, unsigned int uiLength) const { return IsNamed(szName, uiLength); }
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_006799f0& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_006799f0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_006799f0& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_006799f0& kChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_006799f0& kNext) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_006799f0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_006799f0& kText, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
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
// A wide text of the engine.
// src: GUESS (confidence: low)
class WideString_006799f0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_sReferences;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline WideString_006799f0() { m_pwszData = (wchar_t*)((char*)GetInitData() + 0x0c); }
    // src: GUESS (confidence: low)
    __forceinline ~WideString_006799f0()
    {
        Header* pBlock = (Header*)m_pwszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pwszData = (wchar_t*)((char*)GetInitData() + 0x0c);
    }
    // src: GUESS (confidence: low) [0x004605d0]
    __declspec(noalias) static void* GetInitData();
    // src: GUESS (confidence: low) [0x00461540]
    void Assign(int iLength, const wchar_t* wszText, int iStart);
    // src: GUESS (confidence: low) [0x004605e0]
    void Insert(int iAt, int iLength, const wchar_t* wszText, int iStart);
    // src: GUESS (confidence: low) [0x0045e2e0]
    const WideString_006799f0& operator=(const wchar_t* wszText);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pwszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const wchar_t* wszText) { Assign(wszText ? wcslen(wszText) : 0, wszText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const WideString_006799f0& kOther) { Assign(kOther.GetLength(), kOther.m_pwszData,
            0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const wchar_t* wszText) { Insert(GetLength(), wszText ? wcslen(wszText) : 0,
                                                                   wszText, 0); }
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* GetText() const { return m_pwszData; }
    wchar_t* m_pwszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct WideBuffer_006799f0
{
    // src: GUESS (confidence: low) [0x00464ce0]
    explicit WideBuffer_006799f0(WideString_006799f0& kOwner);
    int m_ai00[0x86];
};
// src: GUESS (confidence: low)
class Path_006799f0
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    explicit Path_006799f0(const wchar_t* wszPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_006799f0();
    // src: GUESS (confidence: low) [0x004d69e0]
    Path_006799f0& operator=(const Path_006799f0& kOther);
    // src: GUESS (confidence: low) [0x004d6650]
    bool IsEmpty() const;
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    int m_ai000[0x86];
};
// src: GUESS (confidence: low) [0x004d64e0]
Path_006799f0 GetEntryPath_006799f0(const wchar_t* wszName);
// src: GUESS (confidence: low) [0x0046d6d0]
bool FileExists_006799f0(const wchar_t* wszPath);
// src: GUESS (confidence: low)
class FileWatch_006799f0
{
public:
    // src: GUESS (confidence: low) [0x00795120]
    void Start(const Path_006799f0& kPath, unsigned int uiWhat);
    int m_i00;
};
// src: GUESS (confidence: low)
class XmlDocument_006799f0
{
public:
    // src: GUESS (confidence: low) [0x00479a90]
    bool Load(const wchar_t* wszFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_006799f0& kRoot) const;
    int m_ai00[7];
};
// src: GUESS (confidence: low) [0x00b4f5f7]
extern bool g_bSmallInterface_006799f0;
struct lua_State;
// A value kept in the Lua registry.
// src: GUESS (confidence: low)
class LuaRef_006799f0
{
public:
    // src: GUESS (confidence: low) [0x0086ad70]
    LuaRef_006799f0(lua_State* pkState, const char* szName);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_006799f0();
    int m_ai00[2];
};
// The program holds these texts more than once.
// src: EXE [0x0096f9c0]
extern const char g_szName_0096f9c0[];
// src: EXE [0x0096f9e8]
extern const char g_szInstanceName_0096f9e8[];
// src: EXE [0x0096f9c8]
extern const char g_szControls_0096f9c8[];
// src: EXE [0x0096f9d4]
extern const char g_szStyles_0096f9d4[];
// src: EXE [0x0096f9dc]
extern const char g_szInstance_0096f9dc[];
// src: GUESS (confidence: low)
__forceinline bool ReadText_006799f0(const XmlNode_006799f0& kNode, String_006799f0& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_006799f0 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetText(kText))
        return true;
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool IsNamed_006799f0(const XmlNode_006799f0& kNode, const char* szName, unsigned int uiLength)
{
    return kNode.IsNamed(szName, uiLength);
}
// src: GUESS (confidence: low)
struct Template_006799f0
{
    int m_i00;
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Templates_006799f0
{
public:
    // src: GUESS (confidence: low) [0x006798d0]
    Template_006799f0& operator[](const unsigned int& uiName);
    // src: GUESS (confidence: low)
    __forceinline void Set(unsigned int uiName, const XmlNode_006799f0& kNode) { (*this)[uiName].m_pvPlace = kNode.m_pvPlace; }
    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct Lua_006799f0
{
    int m_i00;
    lua_State* m_pkState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_006799f0
{
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    // src: GUESS (confidence: low)
    virtual void AddChild(Control_006799f0* pkChild);
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4c();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5c();
    virtual void Slot60();
    // src: GUESS (confidence: low)
    virtual void MakeLuaValues(LuaRef_006799f0* pkControls, bool bAll);
    // src: GUESS (confidence: low) [0x006990f0]
    const char* GetName();
    // src: GUESS (confidence: low) [0x0069aa30]
    void SetName(const char* szName);
};
// src: GUESS (confidence: low)
class UIManager_006799f0
{
public:
    // src: GUESS (confidence: low) [0x006855a0]
    Control_006799f0* MakeControl(XmlNode_006799f0& kNode, void* pkContext);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_006799f0* g_pkUI_006799f0;
// src: GUESS (confidence: low)
class LuaContext_006799f0 : public Control_006799f0
{
public:
    // src: GUESS (confidence: low) [0x006799f0]
    bool LoadFile();
    // src: GUESS (confidence: low) [0x00679100]
    void ReadAttributes(XmlNode_006799f0 kNode);
    char m_ac004[0x80];
    XmlDocument_006799f0 m_kDocument;  // src: GUESS (confidence: low)
    Templates_006799f0 m_kTemplates;  // src: GUESS (confidence: low)
    void* m_pvStyles;  // src: GUESS (confidence: low)
    WideString_006799f0 m_kFile;  // src: GUESS (confidence: low)
    FileWatch_006799f0 m_kWatch;  // src: GUESS (confidence: low)
    char m_ac0bc[0x454];
    WideString_006799f0 m_kPath;  // src: GUESS (confidence: low)
    int m_i514;
    Lua_006799f0* m_pkLua;  // src: GUESS (confidence: low)
};
bool LuaContext_006799f0::LoadFile()
{
    m_kPath = m_kFile;
    m_kPath += L".xml";
    Path_006799f0 kPath(GetEntryPath_006799f0(m_kPath.m_pwszData));
    if (!kPath.IsEmpty())
        m_kPath.Set(kPath.c_str());
    if (g_bSmallInterface_006799f0)
    {
        WideString_006799f0 kSmall;
        WideBuffer_006799f0 kSmallBuffer(kSmall);
        kSmall = m_kFile;
        kSmall += L"_small.xml";
        kPath = GetEntryPath_006799f0(kSmall.m_pwszData);
        if (!kPath.IsEmpty())
            kSmall = kPath.c_str();
        if (FileExists_006799f0(kSmall.m_pwszData))
            m_kPath = kSmall;
    }
    Path_006799f0 kWatched(m_kPath.m_pwszData);
    m_kWatch.Start(kWatched, 0x10);
    if (!m_kDocument.Load(m_kPath.GetText()))
        return false;
    XmlNode_006799f0 kNode;
    m_kDocument.GetRoot(kNode);
    if (*GetName() == 0)
    {
        String_006799f0 kName;
        SmallBuffer_006799f0 kNameBuffer(kName);
        ReadText_006799f0(kNode, kName, g_szName_0096f9c0, 4);
        SetName(kName.m_pszData);
    }
    ReadAttributes(kNode);
    LuaRef_006799f0 kControls(m_pkLua->m_pkState, g_szControls_0096f9c8);
    String_006799f0 kText;
    FixedBuffer_006799f0 kBuffer(kText);
    XmlNode_006799f0 kUnused;
    if (kNode.GetFirst(kNode))
    {
        do
        {
            unsigned int uiNumber = 6;
            if (kNode.IsNamed(g_szStyles_0096f9d4, uiNumber))
                m_pvStyles = kNode.m_pvPlace;
            else if (uiNumber = 8, kNode.IsNamed(g_szInstance_0096f9dc, uiNumber) && ReadText_006799f0(kNode, kText,
                    g_szInstanceName_0096f9e8, 4))
            {
                XmlNode_006799f0 kFirst;
                if (kNode.GetFirst(kFirst))
                {
                    uiNumber = g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetLength(),
                                                        0xffffffff);
                    m_kTemplates[uiNumber].m_pvPlace = kFirst.m_pvPlace;
                }
            }
            else
            {
                Control_006799f0* pkControl = g_pkUI_006799f0->MakeControl(kNode, this);
                if (pkControl)
                {
                    pkControl->MakeLuaValues(&kControls, true);
                    AddChild(pkControl);
                }
            }
        } while (kNode.GetSibling(kNode));
    }
    return true;
}
