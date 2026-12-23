// c5d-cflags: -/EHsc -/GL +/GS-
// Loads a content package's description: reads the file again when it is given another name, first looking it up among
// the game's packed files.
#include <string.h>

// src: GUESS (confidence: low)
class Document_00621c70
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    Document_00621c70();
    // src: GUESS (confidence: low)
    virtual ~Document_00621c70();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);

    // src: GUESS (confidence: low) [0x0045e0a0]
    static void* operator new(size_t uiSize, int i1, const char* szFile, int iLine, int iPool, int i5);

    int m_ai04[2];
};
// src: GUESS (confidence: low)
class Text_00621c70
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    void Assign(const char* szText);

    const char* m_szText;
};
// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_00621c70();
// src: GUESS (confidence: low)
class Path_00621c70
{
public:
    // src: GUESS (confidence: low)
    __forceinline Path_00621c70() { m_szText = (wchar_t*)((char*)GetInitData_00621c70() + 0x0c); }
    // src: GUESS (confidence: low) [0x004442d0]
    ~Path_00621c70();
    // src: GUESS (confidence: low) [0x00461680]
    void CopyTo(Text_00621c70* pkText) const;

    wchar_t* m_szText;
};
// src: GUESS (confidence: low)
class PathBuffer_00621c70
{
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    PathBuffer_00621c70(Path_00621c70& kPath);

    int m_ai00[2];
    short m_as08[2];
    wchar_t m_awText[260];
};
// src: GUESS (confidence: low)
class Entry_00621c70
{
public:
    // src: GUESS (confidence: low) [0x0047f3a0]
    void GetPath(Path_00621c70& kPath) const;

    int m_ai00[2];
    int m_iPacked;  // +0x08
};
// src: GUESS (confidence: low) [0x00462a00]
Entry_00621c70* FindEntry_00621c70(const char* szFile, int i1, int i2, int i3);

// src: GUESS (confidence: low)
__forceinline const Entry_00621c70* Find_00621c70(const char* szFile) { return FindEntry_00621c70(szFile, 0, 1, 0); }

// src: GUESS (confidence: low)
__forceinline bool LoadFrom_00621c70(Document_00621c70* pkDocument, const char* szFile) { return pkDocument->Load(szFile); }
// src: GUESS (confidence: low)
class Package_00621c70
{
public:
    // src: GUESS (confidence: low) [0x00621c70]
    bool Load(const char* szFile);

    Text_00621c70 m_strFile;
    int m_ai04[15];
    Document_00621c70* m_pkDocument;  // +0x40
};

bool Package_00621c70::Load(const char* szFile)
{
    if (szFile && _stricmp(m_strFile.m_szText, szFile) != 0)
    {
        m_strFile.Assign(szFile);
        delete m_pkDocument;
        m_pkDocument = 0;
    }
    if (!m_pkDocument)
    {
        m_pkDocument = new (1, ".\\App\\Engine\\cvContentPackageManager.cpp", 524, 61, 0) Document_00621c70;
        const Entry_00621c70* pkEntry = Find_00621c70(m_strFile.m_szText);
        if (pkEntry && pkEntry->m_iPacked == 0)
        {
            Path_00621c70 strPath;
            PathBuffer_00621c70 kBuffer(strPath);
            pkEntry->GetPath(strPath);
            strPath.CopyTo(&m_strFile);
        }
        if (!LoadFrom_00621c70(m_pkDocument, m_strFile.m_szText))
        {
            delete m_pkDocument;
        m_pkDocument = 0;
        }
    }
    return m_pkDocument != 0;
}
