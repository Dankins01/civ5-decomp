// c5d-cflags: -/EHsc -/GL
// Constructor of the layer that keeps what is placed on each hex: an empty 256 x 256 grid and a pool for 64 entries.
#include <vector>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    __forceinline Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    int m_ai00[39];
};
// src: GUESS (confidence: low)
class Object_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Object_004c2890();
    char m_ac00[0x14c];
};
// src: GUESS (confidence: low)
struct Part_0065ac70
{
    Part_0065ac70() : m_iId(-1) {}
    int m_iId;  // src: GUESS (confidence: low)
    int m_ai04[6];
};
// src: GUESS (confidence: low)
struct Cell_0065ac70
{
    Cell_0065ac70() : m_bUsed(false) {}
    unsigned short m_usEntry;  // src: GUESS (confidence: low)
    bool m_bUsed;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_0065ac70 : public Placed_004c18a0
{
public:
    Grid_0065ac70() : Placed_004c18a0(Size_004c18a0(256, 256), g_kStartPlacement_02c573a8) {}
    Cell_0065ac70 m_aakCells[256][256];  // +0x9c, src: GUESS (confidence: low)
};
// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// src: SDK
template <class T> class BaseVector
{
public:
    // src: SDK
    __forceinline BaseVector() : m_pData(0), m_uiCurrSize(0), m_uiCurrMaxSize(0) {}
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, unsigned int AllocPool, unsigned int nSubID> class FFastVector : public BaseVector<T>
{
public:
    // src: SDK
    __forceinline FFastVector() {}
    // src: SDK
    __forceinline explicit FFastVector(unsigned int uiSize) { this->m_pData = Alloc(uiSize); }
    // src: SDK
    __forceinline T* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            T* pBlock = (T*)FireMallocAligned(uiCount * sizeof(T), __alignof(T), g_szFile_00a16da8, 85, AllocPool,
                                              nSubID);
            this->m_uiCurrMaxSize = uiCount;
            return pBlock;
        }
        return 0;
    }
};

// src: SDK
template <class T, unsigned int AllocPool, unsigned int nSubID> class FFastAllocator
{
public:
    // src: SDK
    __forceinline FFastAllocator() : m_uiFirstEmpty(0x0fffffff), m_uiSize(0) {}
    // src: SDK
    __forceinline explicit FFastAllocator(unsigned int uiSize) : m_uiFirstEmpty(0x0fffffff), m_uiSize(0),
        m_vec(uiSize) {}
    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, AllocPool, nSubID> m_vec;
};

// src: GUESS (confidence: low)
struct Elem16_0065ae70 { __forceinline Elem16_0065ae70() {} int m_ai[4]; };
// src: GUESS (confidence: low)
struct Values_0065ac70
{
    Values_0065ac70() : m_iCount(0) {}
    int m_iCount;  // src: GUESS (confidence: low)
    int m_aiValues[32];
};
// src: GUESS (confidence: low)
class Layer_0065ac70
{
public:
    // src: GUESS (confidence: low) [0x0065ac70]
    Layer_0065ac70();
private:
    Part_0065ac70 m_akParts[3];      // src: GUESS (confidence: low)
    Object_004c2890 m_kObject;       // +0x54, src: GUESS (confidence: low)
    Values_0065ac70 m_kValues;       // +0x1a0, src: GUESS (confidence: low)
    bool m_b224;                     // src: GUESS (confidence: low)
    bool m_b225;                     // src: GUESS (confidence: low)
    int m_i228;                      // src: GUESS (confidence: low)
    Grid_0065ac70 m_kGrid;           // +0x22c, src: GUESS (confidence: low)
    FFastAllocator<Elem16_0065ae70, 0x36, 1> m_kEntries;        // +0x402c8, src: GUESS (confidence: low)
    int m_i402dc;
    int m_i402e0;
    int m_i402e4;
    int m_i402e8;
    int m_i402ec;
};

Layer_0065ac70::Layer_0065ac70() : m_b224(false), m_b225(false), m_i228(0), m_kEntries(64), m_i402e0(0), m_i402e4(0),
    m_i402e8(0), m_i402ec(0)
{
}
