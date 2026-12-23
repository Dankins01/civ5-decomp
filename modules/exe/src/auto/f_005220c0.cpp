// c5d-cflags: -/GL -/EHsc
// Constructor of a map of items: an empty grid over them, the items' allocator, a list of the ones in
// use with its storage inside, and the vectors of what is still to be done.
#include <new>

// src: SDK
template <class T> class BaseVector
{
public:
    // src: SDK
    __forceinline BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0) {}
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T> class FFastVector : public BaseVector<T>
{
public:
    // src: SDK
    __forceinline FFastVector() { this->m_pData = 0; }
};
// src: SDK
template <class T> class FFastAllocator
{
public:
    // src: SDK
    __forceinline FFastAllocator() : m_uiFirstEmpty(0x0fffffff), m_uiSize(0) {}
    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T> m_vec;
};
// A vector whose storage is part of it.
// src: SDK
template <class T, unsigned int SIZE> class FStaticVector : public BaseVector<T>
{
public:
    // src: SDK
    __forceinline FStaticVector()
    {
        this->m_uiCurrMaxSize = SIZE;
        this->m_pData = new ((void*)m_aData) T[SIZE];
    }
    // src: SDK
    unsigned char m_aData[SIZE * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Vec3_005220c0
{
    __forceinline Vec3_005220c0() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}
    float m_fX;
    float m_fY;
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Vec2_005220c0
{
    __forceinline Vec2_005220c0() : m_fX(0.0f), m_fY(0.0f) {}
    float m_fX;
    float m_fY;
};
// The items of a cell are chained; a cell holds the first one's index.
// src: GUESS (confidence: low)
class Grid_005220c0
{
public:
    __forceinline Grid_005220c0() : m_puiCells(0), m_iWidth(0), m_iHeight(0), m_i24(0) { Reset(); }
    // src: GUESS (confidence: low) [0x00512990]
    void Reset();
    Vec2_005220c0 m_kMin;
    Vec2_005220c0 m_kMax;
    Vec2_005220c0 m_kScale;
    unsigned int* m_puiCells;  // +0x18
    int m_iWidth;              // +0x1c
    int m_iHeight;             // +0x20
    int m_i24;
};
// Items linked by index.
// src: GUESS (confidence: low)
struct Chain_005220c0
{
    __forceinline Chain_005220c0() : m_uiCount(0), m_uiFirst(0x0fffffff), m_uiLast(0x0fffffff) {}
    unsigned int m_uiCount;
    unsigned int m_uiFirst;
    unsigned int m_uiLast;
    FFastVector<int> m_kLinks;
};
// src: GUESS (confidence: low)
struct Slot_005220c0
{
    __forceinline Slot_005220c0() {}
    int m_ai[4];
};

// src: GUESS (confidence: low)
class ItemMap_005220c0
{
public:
    // src: GUESS (confidence: low) [0x005220c0]
    ItemMap_005220c0();

    int m_ai00[3];
    Vec3_005220c0 m_kOrigin;                     // +0x00c
    int m_ai18[21];
    Grid_005220c0 m_kGrid;                       // +0x06c
    FFastAllocator<int> m_kItems;                // +0x094
    Chain_005220c0 m_kUsed;                      // +0x0a8
    FStaticVector<Slot_005220c0, 64> m_kSlots;   // +0x0c0
    FFastVector<int> m_kAdded;                   // +0x4d0
    FFastAllocator<int> m_kRequests;             // +0x4dc
    int m_i4f0;
    FFastVector<int> m_kChanged;                 // +0x4f4
    FFastVector<int> m_kRemoved;                 // +0x500
};

ItemMap_005220c0::ItemMap_005220c0()
{
}
