// c5d-cflags: -/EHsc -/GL -/GS +/GS-
#include <string.h>
// Adds the files that a package's XML names under a path of elements, and returns their number.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_006245a0();
// src: GUESS (confidence: low)
struct Header_006245a0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_006245a0
{
    // src: GUESS (confidence: low)
    __forceinline String_006245a0() { m_pszData = (char*)((Header_006245a0*)GetInitData_006245a0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_006245a0() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_006245a0* pkHeader = (Header_006245a0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_006245a0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_006245a0*)GetInitData_006245a0() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnused);
    // src: GUESS (confidence: low)
    __forceinline String_006245a0& operator=(const char* szText)
    {
        Assign(szText ? strlen(szText) : 0, szText, 0);
        return *this;
    }
    // src: GUESS (confidence: low) [0x0045f7f0]
    int Find(char c, int iFrom) const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_006245a0*)m_pszData - 1)->m_iLength; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Path_006245a0
{
    // src: GUESS (confidence: low) [0x00466be0]
    explicit Path_006245a0(String_006245a0& kString);
    int m_ai00[0x84];
};
// A text's room on the stack.
// src: GUESS (confidence: low)
struct FixedBuffer_006245a0
{
    // src: GUESS (confidence: low)
    __forceinline explicit FixedBuffer_006245a0(String_006245a0& kText)
    {
        m_sReferences = 0;
        m_sNoFree = 1;
        m_iCapacity = 260;
        m_iLength = 0;
        m_acText[0] = 0;
        kText.Attach(m_acText);
    }
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[260];  // src: GUESS (confidence: low)
};
// A table of an element's text as a source of values.
// src: GUESS (confidence: low) [0x00a1b42c]
extern const void* const g_vtable_00b8971c[];
// src: GUESS (confidence: low)
class XmlValue_006245a0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_006245a0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_006245a0();
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_006245a0& kText);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_006245a0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_006245a0();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_006245a0(const XmlNode_006245a0& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_006245a0();
    // src: GUESS (confidence: low) [0x0047a470]
    bool IsNamed(const char* szName, const unsigned int& uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool FirstChild(XmlNode_006245a0* pkChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool Next(XmlNode_006245a0* pkNext) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstNode(XmlNode_006245a0* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_006245a0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_006245a0* pkNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_006245a0& kText) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_006245a0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e8e90]
    bool ReadUIntAttribute(unsigned int* puiValue, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class AttributeText_004134d0 : public XmlNode_006245a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline AttributeText_004134d0(const XmlNode_006245a0& kOther)
        : XmlNode_006245a0(kOther) { m_pvDocument = (void*)g_vtable_00b8971c; }
};
// The program holds two copies of this text.
// src: EXE [0x00968af0]
extern const char g_szFile_00968af0[];
// src: EXE [0x00968af8]
extern const char g_szFile_00968af8[];
// src: GUESS (confidence: low)
class Package_006245a0
{
public:
    // src: GUESS (confidence: low) [0x006245a0]
    int CollectFiles(XmlNode_006245a0 kNode, const char* szPath, int iWhat, int iKind, int iFlags);
    // src: GUESS (confidence: low) [0x00624120]
    void AddFile(const char* szFile, int iWhat, int iKind, int iFlags);
};

int Package_006245a0::CollectFiles(XmlNode_006245a0 kNode, const char* szPath, int iWhat, int iKind, int iFlags)
{
    String_006245a0 kPath;
    Path_006245a0 kPathBuffer(kPath);
    kPath = szPath;
    int iSlash = kPath.Find('/', 0);
    const char* szName = kPath.m_pszData;
    int iLength = kPath.GetLength();
    int iFiles = 0;
    bool bFound;
    if (iSlash == -1)
        bFound = kNode.FirstNode(&kNode, szName, iLength);
    else
    {
        iLength = iSlash;
        bFound = true;
        while (bFound)
        {
            bFound = kNode.FirstNode(&kNode, szName, iLength);
            ++iSlash;
            if (iSlash >= kPath.GetLength())
                break;
            const int iStart = iSlash;
            szName = kPath.m_pszData + iSlash;
            iSlash = kPath.Find('/', iSlash);
            if (iSlash == -1)
                iSlash = kPath.GetLength();
            iLength = iSlash - iStart;
        }
    }
    if (bFound)
    {
        do
        {
            String_006245a0 kFile;
            FixedBuffer_006245a0 kFileBuffer(kFile);
            if ((unsigned int)kNode.CountDescendants(1) > 0)
            {
                AttributeText_004134d0 kItem(kNode);
                if (kItem.FirstNode(&kItem, g_szFile_00968af0, 4))
                {
                    do
                    {
                        kItem.GetText(kFile);
                        AddFile(kFile.m_pszData, iWhat, iKind, iFlags);
                        ++iFiles;
                    } while (kItem.FindNext(&kItem, g_szFile_00968af8, 4));
                }
            }
            else
            {
                kNode.GetText(kFile);
                AddFile(kFile.m_pszData, iWhat, iKind, iFlags);
                ++iFiles;
            }
        } while (kNode.FindNext(&kNode, szName, iLength));
    }
    return iFiles;
}
