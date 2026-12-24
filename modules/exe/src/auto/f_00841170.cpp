// c5d-cflags: -/EHsc -/GL
// Loads a model file: the engine's own kinds are added to the list of files to read, unless the caller's filter turns them
// down, and anything else is parsed here and now.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_00841170 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00841170() { m_pszData = (char*)GetInitData() + 0x0c; }
    // Gives the text back; the same as Release, which is the one kept as a function.
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText ? (int)strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045ecf0]
    void GetExtension(String_00841170* pkOut, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// A text not made yet.
// src: GUESS (confidence: low)
struct Text_00841170
{
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();

    char* m_pszData;
};
// src: GUESS (confidence: low) [0x0045e5d0]
Text_00841170* Format_00841170(Text_00841170* pkOut, int iOne, const char* szFormat, ...);
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringBuffer_00841170
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    StringBuffer_00841170(String_00841170& kString);

    int m_ai[0x44];
};
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00841170(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low)
struct Entry_00841170
{
    // src: GUESS (confidence: low) [0x0083e6d0]
    Entry_00841170(int iKind, const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline ~Entry_00841170() { m_strFile.Free(); }

    int m_iKind;
    String_00841170 m_strFile;
};
// src: GUESS (confidence: low)
struct EntryNode_00841170
{
    EntryNode_00841170* m_pkNext;
    EntryNode_00841170* m_pkPrev;
    Entry_00841170 m_kEntry;
};
// src: GUESS (confidence: low)
class EntryList_00841170
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Add(const Entry_00841170& k)
    {
        EntryNode_00841170* pkHead = m_pkHead;
        EntryNode_00841170* pkNode = MakeNode(pkHead, pkHead->m_pkPrev, k);
        Grow(1);
        pkHead->m_pkPrev = pkNode;
        pkNode->m_pkPrev->m_pkNext = pkNode;
    }
    // src: GUESS (confidence: low) [0x0083f5c0]
    EntryNode_00841170* MakeNode(EntryNode_00841170* pkNext, EntryNode_00841170* pkPrev, const Entry_00841170& k);
    // src: GUESS (confidence: low) [0x00622a90]
    void Grow(unsigned int uiCount);

    int m_i00;
    EntryNode_00841170* m_pkHead;
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
class Filter_00841170
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot1();
    // src: GUESS (confidence: low)
    virtual bool Accepts(const char* szFile);
};
// src: GUESS (confidence: low)
class Errors_00841170
{
public:
    // src: GUESS (confidence: low) [0x007da720]
    void Report(int iZero, const char* szText);
};
// src: GUESS (confidence: low)
class Model_00841170;
// src: GUESS (confidence: low)
class Models_00841170
{
public:
    // src: GUESS (confidence: low) [0x00492fd0]
    static Models_00841170* Get();
    // src: GUESS (confidence: low) [0x00845370]
    bool Parse(Model_00841170** ppkModel, int iKind, const char* szFile, unsigned int uiFlags, int iZero);
};
// src: GUESS (confidence: low)
class Loader_00841170
{
public:
    // src: GUESS (confidence: low) [0x00841170]
    void Load(const char* szFile, unsigned int uiFlags, Filter_00841170* pkFilter, EntryList_00841170* pkEntries);
    // src: GUESS (confidence: low) [0x0083fce0]
    void AddModel(Model_00841170* pkModel, const char* szFile, unsigned int uiFlags, Filter_00841170* pkFilter,
                  EntryList_00841170* pkEntries);

    int m_ai00[3];
    Errors_00841170* m_pkErrors;    // +0x0c
};

void Loader_00841170::Load(const char* szFile, unsigned int uiFlags, Filter_00841170* pkFilter, EntryList_00841170* pkEntries)
{
    String_00841170 strFile;
    StringBuffer_00841170 kFileBuffer(strFile);
    strFile.Set(szFile);
    String_00841170 strExtension;
    StringBuffer_00841170 kExtensionBuffer(strExtension);
    strFile.GetExtension(&strExtension, '\\');
    Model_00841170* pkModel;
    if (_stricmp(strExtension.c_str(), ".gr2") != 0 && _stricmp(strExtension.c_str(), ".dge") != 0)
    {
        if (!Models_00841170::Get()->Parse(&pkModel, 9, szFile, uiFlags & ~3, 0))
        {
            Text_00841170 kError;
            m_pkErrors->Report(0, Format_00841170(&kError, 1, "Error parsing %s, in FGrannyAssetResource::LoadGrannyAsset", szFile)
                                      ->m_pszData);
            kError.Release();
        }
        else
            AddModel(pkModel, szFile, uiFlags, pkFilter, pkEntries);
    }
    else
    {
        if (!pkFilter || pkFilter->Accepts(strFile.c_str()))
        {
            pkEntries->Add(Entry_00841170(1, strFile.c_str()));
            strExtension.Free();
            strFile.Free();
            return;
        }
        Log_00841170(2, "rejected %s", strFile.c_str());
    }
    strExtension.Release();
    strFile.Release();
}
