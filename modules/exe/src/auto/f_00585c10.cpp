// c5d-cflags: -/EHsc -/GL +/GS-
// Loads a leader's XML file and finds the scene's top element. Reports a file that can't be opened, or
// one whose top element isn't the leader scene, through the view.
#include <string>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string; only what the destructor needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e5d0]
SaveString_007975e0 FormatString_0045e5d0(int iUnknown, const char* szFormat, ...);

// src: GUESS (confidence: low)
class View_00567520
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const SaveString_007975e0& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_00567520 g_kView_00c27d00;

// An element of the file.
// src: GUESS (confidence: low)
class XmlNode_00585c10
{
public:
    // src: GUESS (confidence: low) [0x0047a120]
    bool GetName(std::string& strName) const;
};
// An XML file; only what this needs.
// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_00585c10* pRoot) const;
};

// src: EXE [0x0095def4]
extern const char g_szCantOpen_0095def4[];
// src: EXE [0x0095df18]
extern const char g_szLeaderScene_0095df18[];
// src: EXE [0x0095df24]
extern const char g_szNoScene_0095df24[];

// src: GUESS (confidence: low) [0x00585c10]
bool LoadLeaderXml_00585c10(const char* szFile, XmlDocument_00479720* pDocument, XmlNode_00585c10* pRoot)
{
    if (!pDocument->Load(szFile))
    {
        g_kView_00c27d00.Notify(FormatString_0045e5d0(1, g_szCantOpen_0095def4, szFile));
        return false;
    }
    pDocument->GetRoot(pRoot);
    std::string strName;
    if (!pRoot->GetName(strName) || strName != g_szLeaderScene_0095df18)
    {
        g_kView_00c27d00.Notify(FormatString_0045e5d0(1, g_szNoScene_0095df24));
        return false;
    }
    return true;
}
