// c5d-cflags: -/EHsc -/GL
// Builds the terrain's library of pieces: reads which kinds of terrain there are from the list of textures, then has the
// pieces made for them and saved.
// src: GUESS (confidence: low) [0x0045e0a0]

// src: EXE [0x00956654]
extern const char g_szAppGraphicsTerrainsystem_00956654[];
void* FireMalloc_0084bf80(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
inline void* operator new(unsigned int uiSize, const char* szFile, int iLine, unsigned int uiPool,
                          unsigned int uiTag) { return FireMalloc_0084bf80(uiSize, 1, szFile, iLine, uiPool, uiTag); }
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
struct Item_005207c0
{
    ~Item_005207c0() {}
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector_005207c0
{
public:
    __forceinline Vector_005207c0() { m_uiSize = 0; m_uiMaximum = 0; m_pkData = 0; }
    __forceinline ~Vector_005207c0() { Free(m_pkData, m_uiSize); }
    __forceinline void Free(Item_005207c0* pkData, unsigned int uiSize)
    {
        for (unsigned int i = 0; i < uiSize; ++i)
            pkData[i].~Item_005207c0();
        FreeAligned_004959d0(pkData);
    }
    Item_005207c0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_007a9020
{
public:
    // src: GUESS (confidence: low) [0x005123d0]
    void Close();
};
// src: GUESS (confidence: low)
class Record_00511410
{
public:
    __forceinline Record_00511410() { m_bFlag = false; m_bReady = false; }
    __forceinline ~Record_00511410() { ((Part_007a9020*)this)->Close(); }
    void operator delete(void* pBlock) { FStringFree(pBlock); }
    // src: GUESS (confidence: low) [0x00511410]
    bool Reset(bool bFlag);
    // src: GUESS (confidence: low) [0x00511950]
    void Load(const char* szFile, int iFirst, int iSecond);
    int m_iCount;  // src: GUESS (confidence: low)
    char m_ac004[0x604];  // src: GUESS (confidence: low)
    int m_aiKinds[0x80];  // src: GUESS (confidence: low)
    Vector_005207c0 m_kFirst;  // src: GUESS (confidence: low)
    Vector_005207c0 m_kSecond;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00563890]
void Prepare_00563890();
// src: GUESS (confidence: low)
struct Matrix_0050b480
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16620]
extern Matrix_0050b480 g_kMatrix_00c16620;
// src: GUESS (confidence: low)
class Owner_0050b480
{
public:
    // src: GUESS (confidence: low) [0x0050b480]
    Owner_0050b480(const Matrix_0050b480& kMatrix, int iFlag);
    // src: GUESS (confidence: low) [0x0050b530]
    ~Owner_0050b480();
    void operator delete(void* pBlock) { FStringFree(pBlock); }
    // src: GUESS (confidence: low) [0x0051aaa0]
    void Load(bool bRead, const wchar_t* szPieces, const wchar_t* szFile, const int* piKinds, int iKinds);
    char m_ac00000[0x80188];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005207c0]
void __stdcall BuildLibrary_005207c0(const wchar_t* szPieces, const wchar_t* szFile, bool bFlag)
{
    Record_00511410* pkRecord = new (".\\App\\Graphics\\TerrainSystem.cpp", 0x36, 0x2b, 0x103) Record_00511410;
    pkRecord->Reset(false);
    pkRecord->Load("assets\\terrain\\TerrainTextures\\TerrainDef.csv", 0, 0);
    Prepare_00563890();
    Owner_0050b480* pkOwner = new (g_szAppGraphicsTerrainsystem_00956654, 0x3d, 0x2b,
                                   0x103) Owner_0050b480(g_kMatrix_00c16620, bFlag);
    pkOwner->Load(false, szPieces, szFile, pkRecord->m_aiKinds, pkRecord->m_iCount);
    delete pkOwner;
    delete pkRecord;
}
