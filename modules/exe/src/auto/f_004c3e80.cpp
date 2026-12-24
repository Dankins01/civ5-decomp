// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Loads the walls of the cities: a file for each of the seven styles with its three stages, and two files for the great
// walls with four pieces of each of two kinds. Every piece is centred and has its heights evened out.

#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004c3e80();
// src: GUESS (confidence: low)
class String_004c3e80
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
    __forceinline String_004c3e80() { m_pszData = (char*)GetInitData_004c3e80() + 0x0c; }
    // src: GUESS (confidence: low)
    String_004c3e80(const String_004c3e80& kOther);
    // src: GUESS (confidence: low)
    __forceinline String_004c3e80(const char* szText, int iLength)
    {
        m_pszData = (char*)GetInitData_004c3e80() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_004c3e80()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_004c3e80() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_004c3e80() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    char* m_pszData;
};
// src: GUESS (confidence: low)
class SmallBuffer_004c3e80
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    explicit SmallBuffer_004c3e80(String_004c3e80& strTo);
    char m_ac00[0x8c];
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_004c3e80(String_004c3e80& strTo, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct File_004c3e80;
// src: GUESS (confidence: low)
struct Layout_004c3e80;
// src: GUESS (confidence: low) [0x00849940]
File_004c3e80* OpenFile_004c3e80(const char* szFile, int i1, int i2);
// src: GUESS (confidence: low) [0x0091fe30]
void CloseFile_004c3e80(File_004c3e80* pFile);
// src: GUESS (confidence: low) [0x0096d94c]
extern const Layout_004c3e80 g_kLayout_004c3e80;
// src: EXE [0x0094e89c]
extern const char g_szCityWallMissing_0094e89c[];
// src: EXE [0x0094e870]
extern const char g_szGreatWallMissing_0094e870[];
// src: EXE [0x0094e868]
extern const char g_szModel_0094e868[];
// src: GUESS (confidence: low) [0x00a2b570]
extern const char* g_aszCityWalls_004c3e80[7];
// src: GUESS (confidence: low) [0x00a2b58c]
extern const int g_aiKeys_004c3e80[7];
// src: GUESS (confidence: low) [0x00a2b5a8]
extern const char* g_aszStages_004c3e80[3];
// src: GUESS (confidence: low) [0x00a2b5b4]
extern const char* g_aszGreatWalls_004c3e80[2];
// src: GUESS (confidence: low) [0x00a2b5bc]
extern const char* g_aszFirst_004c3e80[4];
// src: GUESS (confidence: low) [0x00a2b5cc]
extern const char* g_aszSecond_004c3e80[4];

// src: GUESS (confidence: low)
struct Piece_004c3e80
{
    int m_ai00[10];
};
// src: GUESS (confidence: low)
struct Place_004c3e80
{
    int m_iX;
    int m_iY;
    int m_iZ;
};
// src: GUESS (confidence: low)
struct Style_004c3e80
{
    int m_iKey;
    Piece_004c3e80 m_akStages[3];
    Place_004c3e80 m_kPlace;         // +0x7c
};
// src: GUESS (confidence: low)
struct GreatWall_004c3e80
{
    Piece_004c3e80 m_akFirst[4];
    Piece_004c3e80 m_akSecond[4];
    Place_004c3e80 m_kPlace;         // +0x140
};
// src: GUESS (confidence: low)
class Walls_004c3e80
{
public:
    // src: GUESS (confidence: low) [0x004c3e80]
    void Load();
    // src: GUESS (confidence: low) [0x0065fee0]
    bool ReadPlace(File_004c3e80* pFile, int iModel, const Layout_004c3e80* pkLayout, Place_004c3e80* pkPlace);
    // src: GUESS (confidence: low) [0x00660120]
    bool ReadPlace(File_004c3e80* pFile, const char* szModel, const Layout_004c3e80* pkLayout, Place_004c3e80* pkPlace);
    // src: GUESS (confidence: low) [0x006605b0]
    bool ReadPiece(File_004c3e80* pFile, const char* szPiece, Piece_004c3e80* pkPiece, bool bStage);
    // src: GUESS (confidence: low) [0x0065f610]
    void Centre(Piece_004c3e80* pkPiece);
    // src: GUESS (confidence: low) [0x0065f670]
    void EvenHeights(Piece_004c3e80* pkPiece, float fHeight);
    // src: GUESS (confidence: low) [0x0065f4b0]
    void Finish();
    char m_ac00[0xd8];
    Style_004c3e80 m_akStyles[7];
    GreatWall_004c3e80 m_akGreatWalls[2]; // +0x490
};

void Walls_004c3e80::Load()
{
    String_004c3e80 strMessage;
    SmallBuffer_004c3e80 kMessage(strMessage);
    for (unsigned int i = 0; i < 7; i++)
    {
        Format_004c3e80(strMessage, g_szCityWallMissing_0094e89c, g_aszCityWalls_004c3e80[i]);
        File_004c3e80* pFile = OpenFile_004c3e80(g_aszCityWalls_004c3e80[i], 1, 0);
        if (pFile)
        {
            if (!ReadPlace(pFile, 0, &g_kLayout_004c3e80, &m_akStyles[i].m_kPlace))
            {
                CloseFile_004c3e80(pFile);
                continue;
            }
            for (unsigned int j = 0; j < 3; j++)
            {
                if (ReadPiece(pFile, g_aszStages_004c3e80[j], &m_akStyles[i].m_akStages[j], true))
                {
                    Centre(&m_akStyles[i].m_akStages[j]);
                    if (j == 0)
                        EvenHeights(&m_akStyles[i].m_akStages[0], 1.0f);
                }
            }
            m_akStyles[i].m_iKey = g_aiKeys_004c3e80[i];
            CloseFile_004c3e80(pFile);
        }
    }
    for (unsigned int i = 0; i < 2; i++)
    {
        Format_004c3e80(strMessage, g_szGreatWallMissing_0094e870, g_aszGreatWalls_004c3e80[i]);
        File_004c3e80* pFile = OpenFile_004c3e80(g_aszGreatWalls_004c3e80[i], 1, 0);
        if (pFile)
        {
            memset(&m_akGreatWalls[i].m_kPlace, 0, sizeof(Place_004c3e80));
            if (ReadPlace(pFile, g_szModel_0094e868, &g_kLayout_004c3e80, &m_akGreatWalls[i].m_kPlace))
            {
                for (unsigned int j = 0; j < 4; j++)
                {
                    if (ReadPiece(pFile, g_aszFirst_004c3e80[j], &m_akGreatWalls[i].m_akFirst[j], false))
                    {
                        Centre(&m_akGreatWalls[i].m_akFirst[j]);
                        EvenHeights(&m_akGreatWalls[i].m_akFirst[j], 1.0f);
                    }
                    if (ReadPiece(pFile, g_aszSecond_004c3e80[j], &m_akGreatWalls[i].m_akSecond[j], false))
                    {
                        Centre(&m_akGreatWalls[i].m_akSecond[j]);
                        EvenHeights(&m_akGreatWalls[i].m_akSecond[j], 1.0f);
                    }
                }
                CloseFile_004c3e80(pFile);
            }
        }
    }
    Finish();
}
