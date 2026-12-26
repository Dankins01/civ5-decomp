// c5d-cflags: -/EHsc -/GL
// Loads the pieces of the terrain, and takes over those that are drawn blended.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
struct Matrix_0050b480
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16620]
extern Matrix_0050b480 g_kMatrix_00c16620;
// src: EXE [0x00954ed8]
extern const char g_szTerrainPieces_00954ed8[];
// The base of f_004f32d0.cpp; only its size and copy are needed here. Its copy constructor
// assigns through operator=.
// src: GUESS (confidence: low)
struct Unk_004f32d0
{
    // src: GUESS (confidence: low)
    Unk_004f32d0(const Unk_004f32d0& o) { *this = o; }

    // src: GUESS (confidence: low) [0x004f32d0]
    Unk_004f32d0& operator=(const Unk_004f32d0& o);

    // src: GUESS (confidence: low)
    int m_aiData[0x9c / 4];
};

// src: GUESS (confidence: low)
struct Table_00509600
{
    // src: GUESS (confidence: low)
    int m_ai[0xc8];
};

// src: GUESS (confidence: low)
struct Record_00509600 : public Unk_004f32d0
{
    // src: GUESS (confidence: low) [0x00509600]
    Record_00509600(const Record_00509600& kOther);

    // src: GUESS (confidence: low)
    Table_00509600 m_kTable;    // +0x09c
    // src: GUESS (confidence: low)
    int m_iA;                   // +0x3bc
    // src: GUESS (confidence: low)
    int m_iB;                   // +0x3c0
    // src: GUESS (confidence: low)
    int m_iC;                   // +0x3c4
    // src: GUESS (confidence: low)
    int m_iD;                   // +0x3c8
    // src: GUESS (confidence: low)
    int m_iE;                   // +0x3cc
};
// src: GUESS (confidence: low)
struct Piece_0050b620
{
    Record_00509600 m_kRecord;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x3d0, src: GUESS (confidence: low)
    char m_ac3d4[0x198];
};
// src: GUESS (confidence: low)
class Owner_0050b480
{
public:
    // src: GUESS (confidence: low) [0x0050b480]
    Owner_0050b480(const Matrix_0050b480& kMatrix, int iKind);
    char m_ac00000[0x154];
    Piece_0050b620* m_pkPieces;   // +0x154, src: GUESS (confidence: low)
    unsigned int m_uiPieces;  // +0x158, src: GUESS (confidence: low)
    char m_ac0015c[0x8002c];
};
// src: GUESS (confidence: low)
class Terrain_00519fa0
{
public:
    // src: GUESS (confidence: low) [0x0051aaa0]
    void Load(bool bFirst, const wchar_t* szFirst, const wchar_t* szSecond, const int* piSizes, int iSizes);
};
// src: GUESS (confidence: low)
class Blends_0050b620
{
public:
    // src: GUESS (confidence: low) [0x0050b2f0]
    void Add(Record_00509600 kRecord);
    int m_i00;
};
// src: GUESS (confidence: low)
class TerrainBlend_0050b620
{
public:
    // src: GUESS (confidence: low) [0x0050b620]
    bool Load(bool bFirst, const wchar_t* szFile, const int* piSizes, int iSizes);
    int m_i000;
    Owner_0050b480* m_pkTerrain;  // +0x004, src: GUESS (confidence: low)
    Blends_0050b620 m_kBlends;    // +0x008, src: GUESS (confidence: low)
    char m_ac00c[0x1c0];
    int m_iSizes;                 // +0x1cc, src: GUESS (confidence: low)
};
bool TerrainBlend_0050b620::Load(bool bFirst, const wchar_t* szFile, const int* piSizes, int iSizes)
{
    m_pkTerrain = new(1, ".\\App\\Graphics\\cvTerrainBlend.cpp", 0x1de, 0x2b,
                      0x109) Owner_0050b480(g_kMatrix_00c16620, 0);
    ((Terrain_00519fa0*)m_pkTerrain)->Load(bFirst, szFile, (const wchar_t*)g_szTerrainPieces_00954ed8, piSizes, iSizes);
    for (unsigned int i = 0; i < m_pkTerrain->m_uiPieces; ++i)
    {
        const Piece_0050b620& kPiece = m_pkTerrain->m_pkPieces[i];
        if (kPiece.m_uiFlags & 4)
            m_kBlends.Add(kPiece.m_kRecord);
    }
    m_iSizes = iSizes;
    return true;
}
