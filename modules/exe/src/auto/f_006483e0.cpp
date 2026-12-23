// c5d-cflags: -/EHsc -/GL
// Constructor of an object that keeps several lists and a map: starts everything empty and makes room
// for 16 entries and 64 parameter blocks.
#include <map>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_00645250 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_00645250<U> other; };
    // src: GUESS (confidence: low)
    Allocator_00645250() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_00645250(const Allocator_00645250<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
class Params_00643ed0
{
public:
    char m_acData[0x5c];
};
// src: LIB [0x00645250]
template <> void std::vector<Params_00643ed0, Allocator_00645250<Params_00643ed0> >::reserve(size_type);

// src: GUESS (confidence: low)
struct Entry_006483e0
{
    int m_i;
};
// A vector of entries whose reserve is expanded in place.
// src: GUESS (confidence: low)
class Entries_006483e0 : public std::vector<Entry_006483e0, Allocator_00645250<Entry_006483e0> >
{
public:
    __forceinline void Reserve(unsigned int uiCount)
    {
        if (capacity() < uiCount)
        {
            Entry_006483e0* pBlock = (Entry_006483e0*)operator new(uiCount * sizeof(Entry_006483e0));
            Entry_006483e0* pTo = pBlock;
            Entry_006483e0* pLast = _Mylast;
            for (Entry_006483e0* pFrom = _Myfirst; pFrom != pLast; ++pFrom, ++pTo)
                new ((void*)pTo) Entry_006483e0(*pFrom);
            unsigned int uiSize = size();
            if (_Myfirst != 0)
                FStringFree(_Myfirst);
            _Myend = pBlock + uiCount;
            _Mylast = pBlock + uiSize;
            _Myfirst = pBlock;
        }
    }
};
// src: GUESS (confidence: low)
struct Value_006483e0
{
    int m_ai[4];
};

// src: GUESS (confidence: low) [0x02bf4b78]
extern int g_iFirst_02bf4b78;
// src: GUESS (confidence: low) [0x02bf538c]
extern int g_iSecond_02bf538c;

// src: GUESS (confidence: low)
struct List_006483e0
{
    __forceinline List_006483e0() : m_iTotal(0) {}
    std::vector<int, Allocator_00645250<int> > m_kItems;
    int m_iTotal;
};
// src: GUESS (confidence: low)
class Lists_006483e0
{
public:
    // src: GUESS (confidence: low) [0x006483e0]
    Lists_006483e0();

    int m_iKind;                                                                     // +0x00
    Entries_006483e0 m_kEntries;                                                     // +0x04
    int* m_piFirst;                                                                  // +0x14
    int* m_piSecond;                                                                 // +0x18
    int m_i1c;
    int m_i20;
    int m_i24;
    int m_i28;
    int m_i2c;
    List_006483e0 m_kList30;
    int m_i44;
    std::map<int, Value_006483e0> m_kMap;                                            // +0x48
    int m_i54;
    int m_i58;
    int m_i5c;
    std::vector<Params_00643ed0, Allocator_00645250<Params_00643ed0> > m_kParams;    // +0x60
};

Lists_006483e0::Lists_006483e0()
    : m_iKind(4), m_piFirst(&g_iFirst_02bf4b78), m_piSecond(&g_iSecond_02bf538c), m_i1c(0), m_i20(0), m_i24(0),
      m_i28(0), m_i2c(0), m_i44(0)
{
    m_i54 = 0;
    m_i58 = 0;
    m_i5c = 0;
    m_kEntries.Reserve(16);
    m_kParams.reserve(64);
}
