// c5d-cflags: -/EHsc -/GL
// Gets the library of terrain pieces: reads it from the game's file if asked to and if the file's version fits; otherwise
// builds it from the pieces, and saves it when that was the plan from the start.
#include <string.h>
// src: GUESS (confidence: low)
class Reader_0079aaf0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484cb0]
    bool Open(const char* szFile, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* szFile, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x004795d0]
    void Read32(void* pOut);
    // src: GUESS (confidence: low) [0x00484dd0]
    void Close();
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Terrain_00519fa0
{
public:
    // src: GUESS (confidence: low) [0x0051aaa0]
    void Load(bool bRead, const wchar_t* szPieces, const wchar_t* szFile, const int* piKinds, int iKinds);
    // src: GUESS (confidence: low) [0x0051a0d0]
    void BuildPieces(const wchar_t* szPieces);
    // src: GUESS (confidence: low) [0x005162d0]
    void SaveTo(const wchar_t* szFile) const;
    // src: GUESS (confidence: low) [0x00519fa0]
    void Read(Reader_0079aaf0& kStream);
    int m_ai000[4];  // src: GUESS (confidence: low)
    int m_aiKinds[64];  // src: GUESS (confidence: low)
    int m_iKinds;  // src: GUESS (confidence: low)
};

void Terrain_00519fa0::Load(bool bRead, const wchar_t* szPieces, const wchar_t* szFile, const int* piKinds, int iKinds)
{
    memcpy(m_aiKinds, piKinds, iKinds * sizeof(int));
    m_iKinds = iKinds;
    if (!bRead)
    {
        BuildPieces(szPieces);
        SaveTo(szFile);
        return;
    }
    Reader_0079aaf0 kStream;
    if (!kStream.Open("Resource\\Common\\TerrainPiecesLibrary.fxsb", 1, 0, 0))
    {
        BuildPieces(szPieces);
        return;
    }
    int iVersion;
    kStream.Read32(&iVersion);
    if (iVersion != 20)
    {
        kStream.Close();
        BuildPieces(szPieces);
        return;
    }
    Read(kStream);
    kStream.Close();
}
