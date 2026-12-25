// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds an index buffer's part to a list: as many entries as its record says, filled in from its 16 or 32-bit indices.
#include "Unk_0313de88.h"
// src: GUESS (confidence: low)
struct Elem_00572260
{
    int m_i00, m_i04, m_i08, m_i0c, m_i10, m_i14, m_i18;  // src: GUESS (confidence: low)
};

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK [0x00573260]
    void push_back_copy(const T& element, unsigned int uiNum);
};
typedef FFastVector<Elem_00572260, true, 0x2e, 0> Entries_00574050;

// src: GUESS (confidence: low)
struct Game_00669660
{
    // src: GUESS (confidence: low) [0x00822c20]
    void GetRecord(int iRecord, UnkRecord80_0313de88* pRecord);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;

// src: GUESS (confidence: low)
class Model_00574050
{
public:
    // src: GUESS (confidence: low) [0x00574050]
    void AddPart(int iRecord, int b32Bit, const void* pIndices, int i2, int i3, int i5, Entries_00574050* pEntries);
private:
    // src: GUESS (confidence: medium) [0x00570110]
    void Fill16(const void* pIndices, int i2, int i3, int i4, int i5, int iCount, Elem_00572260* pOut);
    // src: GUESS (confidence: medium) [0x00570180]
    void Fill32(const void* pIndices, int i2, int i3, int i4, int i5, int iCount, Elem_00572260* pOut);
    int m_i00;
};

void Model_00574050::AddPart(int iRecord, int b32Bit, const void* pIndices, int i2, int i3, int i5,
                             Entries_00574050* pEntries)
{
    UnkRecord80_0313de88 kRecord;
    g_game_03010570->GetRecord(iRecord, &kRecord);
    unsigned int uiFirst = pEntries->m_uiCurrSize;
    pEntries->push_back_copy(Elem_00572260(), ((const int*)&kRecord)[3]);
    Elem_00572260* pOut = &pEntries->m_pData[uiFirst];
    if (!b32Bit)
        Fill16(pIndices, i2, i3, ((const int*)&kRecord)[4], i5, ((const int*)&kRecord)[3], pOut);
    else
        Fill32(pIndices, i2, i3, ((const int*)&kRecord)[4], i5, ((const int*)&kRecord)[3], pOut);
}
