// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Takes a spoken language into use: opens the folders with its sounds, those of the game and those of what was bought besides it. Where
// a language lacks a sound, the English one is found.
#include <string.h>
struct StringHeader_00494510
{
    int m_iRoom;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_0045da80
{
public:
    __forceinline Text_0045da80() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    __forceinline void Reset()
    {
        StringHeader_00494510* pkHeader = (StringHeader_00494510*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    __forceinline ~Text_0045da80() { Reset(); }
    // src: GUESS (confidence: low) [0x00422de0]
    Text_0045da80& operator=(const char* szText);
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_0045da80
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    FixedBuffer_0045da80(Text_0045da80& strOwner);
    int m_ai00[3];  // src: GUESS (confidence: low)
    char m_acText[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PathBuffer_00494510
{
public:
    __forceinline PathBuffer_00494510(Text_0045da80& strOwner)
    {
        m_sReferences = 0;
        m_sNoFree = 1;
        m_iSize = 0x104;
        m_iLength = 0;
        m_acText[0] = 0;
        strOwner.Reset();
        strOwner.m_szText = m_acText;
    }
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[0x104];  // src: GUESS (confidence: low)
};
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
};
class Text_0045e5f0
{
public:
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(unsigned int uiAt, int iLength, const char* szText, int iFlags);
};
// src: LIB
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* szA, const char* szB);
class Unk_0046f570
{
public:
    // src: GUESS (confidence: low) [0x0046e640]
    int AddFolder(const char* szFolder, int iA, int iPriority, int iB, int iC);
};
class Named_0046f5e0
{
public:
    // src: GUESS (confidence: low) [0x0046f5e0]
    void SetName(const char* szName);
};
// src: GUESS (confidence: low) [0x00464300]
int Create_00621160(int iA, int iB);
class Resource_00622e00;
// src: GUESS (confidence: low) [0x004644d0]
void Release_004644d0(Resource_00622e00* pkResource, int iMode);
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0049d230(Text_0045da80& strResult, const char* szFormat, ...);
class Package_00494510
{
public:
    char m_ac00[0x44];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
class String_00621d80;
class Path_00621d80
{
public:
    // src: GUESS (confidence: low) [0x00621d80]
    void GetPathBeside(const char* szPath, String_00621d80* pkResult) const;
};
// src: GUESS (confidence: low) [0x00621860]
void* GetItem_004f8ce0(unsigned int uiItem);
// src: GUESS (confidence: low) [0x00621850]
unsigned int GetItemCount_00621850();
class Engine_00665d50;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
class Cache_0086ecb0
{
public:
    // src: GUESS (confidence: low) [0x0086ecb0]
    bool Flush();
};
class Engine_00841ca0
{
public:
    // src: GUESS (confidence: low) [0x0086f7e0]
    void Update();
};
// src: GUESS (confidence: low) [0x00a25358]
extern bool g_bFirst_00a25358;
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00494510]
    void SetSpokenLanguage(const char* szLanguage, bool bForce);

    char m_ac0000[0x13c8];  // src: GUESS (confidence: low)
    Unk_0046f570* m_pkSpeech;  // src: GUESS (confidence: low)
    Text_0045da80 m_strLanguage;  // src: GUESS (confidence: low)
};

void Application_0049ce50::SetSpokenLanguage(const char* szLanguage, bool bForce)
{
    if (_stricmp(m_strLanguage.m_szText, szLanguage) == 0 && !bForce)
        return;
    if (m_pkSpeech)
    {
        Release_004644d0((Resource_00622e00*)m_pkSpeech, 1);
        m_pkSpeech = 0;
    }
    if (m_pkSpeech == 0)
    {
        m_pkSpeech = (Unk_0046f570*)Create_00621160(0, 0);
        m_pkSpeech->AddFolder("Assets\\Sounds\\Speech\\English", 0, 4, 0, 0);
        ((Named_0046f5e0*)m_pkSpeech)->SetName("Language Audio");
        const unsigned int uiItems = GetItemCount_00621850();
        for (unsigned int i = 0; i < uiItems; ++i)
        {
            Package_00494510* pkItem = (Package_00494510*)GetItem_004f8ce0(i);
            if (pkItem->m_uiFlags & 1)
            {
                Text_0045da80 strFolder;
                FixedBuffer_0045da80 kBuffer(strFolder);
                ((Path_00621d80*)pkItem)->GetPathBeside("Sounds\\Speech\\English", (String_00621d80*)&strFolder);
                m_pkSpeech->AddFolder(strFolder.m_szText, 0, 4, 0, 0);
            }
        }
        ((Text_0045fda0*)&m_strLanguage)->Assign(szLanguage ? strlen(szLanguage) : 0, szLanguage, 0);
        if (_stricmp(m_strLanguage.m_szText, "English") != 0)
        {
            Text_0045da80 strLanguage;
            FixedBuffer_0045da80 kBuffer(strLanguage);
            Format_0049d230(strLanguage, "Assets\\Sounds\\Speech\\%s", szLanguage);
            m_pkSpeech->AddFolder(strLanguage.m_szText, 0, 2, 0, 0);
            for (unsigned int i = 0; i < uiItems; ++i)
            {
                Package_00494510* pkItem = (Package_00494510*)GetItem_004f8ce0(i);
                if (pkItem->m_uiFlags & 1)
                {
                    Text_0045da80 strFolder;
                    PathBuffer_00494510 kPath(strFolder);
                    ((Path_00621d80*)pkItem)->GetPathBeside("Sounds\\Speech\\", (String_00621d80*)&strFolder);
                    const int iLength = szLanguage ? strlen(szLanguage) : 0;
                    ((Text_0045e5f0*)&strFolder)->Write(((StringHeader_00494510*)strFolder.m_szText - 1)->m_iLength,
                        iLength, szLanguage, 0);
                    m_pkSpeech->AddFolder(strFolder.m_szText, 0, 2, 0, 0);
                }
            }
        }
        if (g_pkEngine_00665d50 && !g_bFirst_00a25358)
        {
            ((Cache_0086ecb0*)g_pkEngine_00665d50)->Flush();
            ((Engine_00841ca0*)g_pkEngine_00665d50)->Update();
        }
        g_bFirst_00a25358 = false;
    }
}
