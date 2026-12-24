// c5d-cflags: -/EHsc -/GL
// Constructor of a drawing state: keeps a copy of the matrix it draws with and makes room for its lists.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int uiBytes, unsigned int uiAlign, const char* szFile, int iLine, int iPool, int iSub);
// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// src: SDK
template <class T> class FFastVector
{
public:
    // src: SDK
    __forceinline FFastVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0) { m_pData = 0; }
    // src: SDK
    __forceinline explicit FFastVector(unsigned int uiMaxSize) : m_pData(0), m_uiCurrSize(0), m_uiCurrMaxSize(0)
    {
        m_pData = (T*)FireMallocAligned(uiMaxSize * sizeof(T), 4, g_szFile_00a16da8, 85, 0x2b, 0x109);
        m_uiCurrMaxSize = uiMaxSize;
    }
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low)
struct Matrix_0050b480
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0050b480
{
    char m_ac00[0x56c];
};
// src: GUESS (confidence: low)
struct State_0050b480
{
    // src: GUESS (confidence: low)
    __forceinline State_0050b480() : m_i00(0), m_i04(0), m_i08(0), m_b0c(false) {}
    int m_i00;   // src: GUESS (confidence: low)
    int m_i04;   // src: GUESS (confidence: low)
    int m_i08;   // src: GUESS (confidence: low)
    bool m_b0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0050b480
{
public:
    // src: GUESS (confidence: low) [0x0050b480]
    Owner_0050b480(const Matrix_0050b480& kMatrix, int iKind);
    State_0050b480 m_kState;               // src: GUESS (confidence: low)
    char m_ac00010[0x104];
    Matrix_0050b480 m_kMatrix;             // +0x00114, src: GUESS (confidence: low)
    FFastVector<Item_0050b480> m_kItems;   // +0x00154, src: GUESS (confidence: low)
    char m_ac00160[0x80000];
    FFastVector<int> m_kFirst;            // +0x80160, src: GUESS (confidence: low)
    FFastVector<int> m_kSecond;           // +0x8016c, src: GUESS (confidence: low)
    FFastVector<int> m_kThird;            // +0x80178, src: GUESS (confidence: low)
    int m_iKind;                          // +0x80184, src: GUESS (confidence: low)
};

Owner_0050b480::Owner_0050b480(const Matrix_0050b480& kMatrix, int iKind)
    : m_kMatrix(kMatrix), m_kItems(256), m_iKind(iKind)
{
}
