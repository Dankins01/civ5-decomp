// c5d-cflags: -/EHsc -/GL +/GS-
// Opens the packed files with the models for the lowest settings, or lets go of them when other ones are used.
struct StringHeader_00494260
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
    // src: GUESS (confidence: low)
    __forceinline Text_0045da80() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        StringHeader_00494260* pkHeader = (StringHeader_00494260*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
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
class Unk_0046f570
{
public:
    // src: GUESS (confidence: low) [0x0046e490]
    int OpenPacked(const char* szFile, int iMode);
};

class Resource_00622e00;

// src: GUESS (confidence: low) [0x00464300]
int Create_00621160(int iFirst, int iSecond);
// src: GUESS (confidence: low) [0x004644d0]
void Release_004644d0(Resource_00622e00* pkResource, int iMode);
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0049d230(Text_0045da80& strResult, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00c16540]
extern int g_pending_00c16540;
// src: GUESS (confidence: low) [0x00a25300]
extern const char* g_aszLowFiles_00a25300[22];

class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00494260]
    void OpenLeaders();

    char m_ac0000[0x13c4];
    Unk_0046f570* m_pkLowFiles;  // src: GUESS (confidence: low)
};

void Application_0049ce50::OpenLeaders()
{
    if (g_pending_00c16540 == 0)
    {
        if (!m_pkLowFiles)
        {
            m_pkLowFiles = (Unk_0046f570*)Create_00621160(0, 0);
            for (unsigned int uiFile = 0; uiFile < 22; ++uiFile)
            {
                Text_0045da80 strFile;
                FixedBuffer_0045da80 kBuffer(strFile);
                Format_0049d230(strFile, "Resource\\DX9_LOW\\%s.fpk", g_aszLowFiles_00a25300[uiFile]);
                m_pkLowFiles->OpenPacked(strFile.m_szText, 4);
            }
        }
    }
    else if (m_pkLowFiles)
    {
        Release_004644d0((Resource_00622e00*)m_pkLowFiles, 1);
        m_pkLowFiles = 0;
    }
}
