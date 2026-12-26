// c5d-cflags: -/EHsc -/GL
// Empties the pool of terrain pieces and gives its two pictures back.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Pieces_005352c0
{
public:
    // src: GUESS (confidence: low) [0x005352c0]
    ~Pieces_005352c0();
    void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
class FieldOwner_00510a20
{
public:
    // src: GUESS (confidence: low) [0x00510a20]
    void Clear();
};
// src: GUESS (confidence: low) [0x00c16820]
extern FieldOwner_00510a20 g_kFields_00c16820;
// src: GUESS (confidence: low) [0x00c16574]
extern int g_iUnk_004c5090;
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iItem);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low)
class Grid_00651e80
{
public:
    // src: GUESS (confidence: low) [0x00651e80]
    void Clear();
    char m_ac00000[0x13910 - 0x520];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pieces_007a8d70
{
public:
    // src: GUESS (confidence: low) [0x006525c0]
    void Clear();
    // src: GUESS (confidence: low) [0x00514c00]
    void Clear_00514c00();
    char m_ac00000[0x50c];  // src: GUESS (confidence: low)
    int m_i0050c;  // src: GUESS (confidence: low)
    int m_i00510;  // src: GUESS (confidence: low)
    int m_i00514;  // src: GUESS (confidence: low)
    int m_i00518;  // src: GUESS (confidence: low)
    int m_i0051c;  // src: GUESS (confidence: low)
    Grid_00651e80 m_kGrid;  // src: GUESS (confidence: low)
    int m_i13910;  // src: GUESS (confidence: low)
    Pieces_005352c0* m_pkPieces;  // src: GUESS (confidence: low)
    char m_ac13918[0x24];  // src: GUESS (confidence: low)
    int m_i1393c;  // src: GUESS (confidence: low)
    int m_i13940;  // src: GUESS (confidence: low)
    int m_i13944;  // src: GUESS (confidence: low)
    int m_i13948;  // src: GUESS (confidence: low)
    int m_iPicture;  // src: GUESS (confidence: low)
    int m_iShadow;  // src: GUESS (confidence: low)
};

void Pieces_007a8d70::Clear()
{
    m_i1393c = 0;
    m_i13940 = 0;
    m_i13944 = 0;
    m_i13948 = 0;
    delete m_pkPieces;
    m_pkPieces = 0;
    Clear_00514c00();
    m_i0050c = 0;
    m_i00510 = 0;
    m_i00514 = 0;
    m_i00518 = 0;
    m_i0051c = 0;
    g_iUnk_004c5090 = 0;
    g_kFields_00c16820.Clear();
    m_kGrid.Clear();
    m_i13910 = 0;
    g_kCache_03fcf180.Release(m_iPicture);
    g_kCache_03fcf180.Release(m_iShadow);
}
