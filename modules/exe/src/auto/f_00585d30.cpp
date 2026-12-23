// c5d-cflags: -/EHsc -/GL +/GS-
// Reads the scene file next to a leader's own one, named after its folder, and gives the root of it. Tells whether the
// file is there and is a leader's scene.
#include <string.h>
#include <string>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00585d30();

// src: GUESS (confidence: low)
class String_00585d30
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_00585d30() { m_pszData = (char*)GetInitData_00585d30() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00585d30() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00585d30() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int* piUnused);
    // The shared function that frees the string, in place of the code above.
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low) [0x0046e110]
    void TrimAfterLast(char c);
    // src: GUESS (confidence: low) [0x005858f0]
    void TrimEnd(char c);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_00585d30& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_00585d30& strOther) { Insert(GetLength(), strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_00585d30
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    StringBuffer_00585d30(String_00585d30& kString);
    int m_ai[0x44];
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_00585d30(String_00585d30& strResult, const char* szFormat, ...);
// A string that frees itself, for passing results.
// src: GUESS (confidence: low)
class Message_00585d30 : public String_00585d30
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Message_00585d30() { Free(); }
};
// src: GUESS (confidence: low) [0x0045e5d0]
Message_00585d30 MakeText_00585d30(int iKind, const char* szFormat, ...);

// src: GUESS (confidence: low)
class XmlNode_00585d30
{
public:
    // src: GUESS (confidence: low) [0x0047a120]
    bool GetName(std::string& strName) const;
};
// src: GUESS (confidence: low)
class XmlDocument_00585d30
{
public:
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_00585d30* pResult) const;
};
// src: GUESS (confidence: low)
class Notifier_00585d30
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const String_00585d30& strText);
    int m_i0;
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Notifier_00585d30 g_kNotifier_00585d30;

// Runs the two frees of the way out where the scene was found, after the name is gone.
// src: GUESS (confidence: low)
struct Leave_00585d30
{
    // src: GUESS (confidence: low)
    __forceinline Leave_00585d30(String_00585d30& strFile, String_00585d30& strFolder) : m_strFile(strFile), m_strFolder(strFolder), m_bShared(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~Leave_00585d30()
    {
        if (m_bShared)
        {
            m_strFile.Release();
            m_strFolder.Release();
        }
        else
        {
            m_strFile.Free();
            m_strFolder.Free();
        }
    }
    String_00585d30& m_strFile;
    String_00585d30& m_strFolder;
    bool m_bShared;
};

// src: GUESS (confidence: low) [0x00585d30]
bool LoadLeaderAuxScene_00585d30(const String_00585d30& strScene, XmlDocument_00585d30* pDocument, XmlNode_00585d30* pRoot)
{
    String_00585d30 strFolder;
    StringBuffer_00585d30 kFolderBuffer(strFolder);
    strFolder = strScene;
    strFolder.TrimAfterLast('\\');
    strFolder.TrimEnd('\\');
    String_00585d30 strFile;
    StringBuffer_00585d30 kFileBuffer(strFile);
    Leave_00585d30 kLeave(strFile, strFolder);
    Format_00585d30(strFile, "%s_aux.xml", strFolder.m_pszData);
    if (pDocument->Load(strFile.m_pszData))
    {
        pDocument->GetRoot(pRoot);
        std::string strName;
        if (pRoot->GetName(strName) && !(strName != "LeaderScene"))
        {
            kLeave.m_bShared = true;
            return true;
        }
        g_kNotifier_00585d30.Notify(MakeText_00585d30(1, "Leader aux. scene file is missing 'LeaderScene' tag."));
        return false;
    }
    return false;
}
