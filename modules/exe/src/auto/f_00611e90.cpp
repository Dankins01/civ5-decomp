// c5d-cflags: -/EHsc -/GL
// Constructor of an object with three pooled lists, a hash table and three arrays.

// src: GUESS (confidence: low)
struct Array_00611e90
{
    // src: GUESS (confidence: low)
    __forceinline Array_00611e90()
    {
        m_uiSize = 0;
        m_uiMax = 0;
        m_pData = 0;
    }
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_00611e90
{
    // src: GUESS (confidence: low)
    __forceinline Pool_00611e90() : m_uiFirstFree(0x0fffffff), m_uiCount(0) {}
    unsigned int m_uiFirstFree;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;      // src: GUESS (confidence: low)
    Array_00611e90 m_kElems;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hash_00611e90
{
    int m_i;
};
// src: GUESS (confidence: low)
struct Equal_00611e90
{
    Equal_00611e90() : m_i(0) {}
    int m_i;
};
// src: GUESS (confidence: low)
struct Allocator_02c573a8
{
    int m_0;
};
// src: GUESS (confidence: low) [0x02c573a8]
extern Allocator_02c573a8 g_kAllocator_02c573a8;
// src: GUESS (confidence: low)
class TableBase_00611e90
{
public:
    // src: GUESS (confidence: low) [0x004d7290]
    TableBase_00611e90(Hash_00611e90 kHash, Equal_00611e90 kEqual, const Allocator_02c573a8& kAllocator);
    char m_pad00[0xa0];
};
// src: GUESS (confidence: low)
class Table_00611e90 : public TableBase_00611e90
{
public:
    // src: GUESS (confidence: low)
    __forceinline Table_00611e90() : TableBase_00611e90(Hash_00611e90(), Equal_00611e90(), g_kAllocator_02c573a8) {}
    Array_00611e90 m_kExtra;  // +0xa0, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00611e90
{
public:
    // src: GUESS (confidence: low) [0x00611e90]
    Object_00611e90();
    Pool_00611e90 m_akPoolA;   // src: GUESS (confidence: low)
    Pool_00611e90 m_akPoolB;   // +0x14, src: GUESS (confidence: low)
    Pool_00611e90 m_akPoolC;   // +0x28, src: GUESS (confidence: low)
    int m_3c;                  // src: GUESS (confidence: low)
    Table_00611e90 m_kTable;   // +0x40, src: GUESS (confidence: low)
    Array_00611e90 m_kArrayA;  // +0xec, src: GUESS (confidence: low)
    Array_00611e90 m_kArrayB;  // +0xf8, src: GUESS (confidence: low)
};

Object_00611e90::Object_00611e90() : m_3c(0)
{
}
