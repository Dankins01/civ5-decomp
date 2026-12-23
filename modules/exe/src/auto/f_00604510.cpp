// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Adjust_heap (VC9 <algorithm>): moves a hole down to the bottom, then pushes the value back up.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct Vec3_00604980
{
    // src: GUESS (confidence: low)
    Vec3_00604980(const Vec3_00604980& o) : x(o.x), y(o.y), z(o.z) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct SortRecord_00604980
{
    // src: GUESS (confidence: low)
    bool operator<(const SortRecord_00604980& o) const { return m_fKey < o.m_fKey; }

    int m_iId;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    Vec3_00604980 m_kA;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_fKey;  // src: GUESS (confidence: low)
};

// Declared as in f_00604430.cpp.
// src: GUESS (confidence: low)
struct HeapEntry1C_00604430
{
    int m_data[6];  // src: GUESS (confidence: low)
    float m_key;  // src: GUESS (confidence: low)
};

// Built in f_00604430.cpp, under that file's name for the element (and with a predicate the call doesn't pass).
// src: LIB [0x00604430]
template <> void std::_Push_heap<HeapEntry1C_00604430*, int, HeapEntry1C_00604430, std::less<HeapEntry1C_00604430> >(
    HeapEntry1C_00604430*, int, int, HeapEntry1C_00604430, std::less<HeapEntry1C_00604430>);
// src: GUESS (confidence: low)
typedef void (*PushHeap_00604510)(SortRecord_00604980*, int, int, SortRecord_00604980);

// Written out, because its push step has another name.
// src: LIB [0x00604510]
template <> void std::_Adjust_heap<SortRecord_00604980*, int, SortRecord_00604980>(
    SortRecord_00604980* pFirst, int iHole, int iBottom, SortRecord_00604980 kValue)
{
    int iTop = iHole;
    int iChild = 2 * iHole + 2;
    for (; iChild < iBottom; iChild = 2 * iChild + 2)
    {
        if (pFirst[iChild] < pFirst[iChild - 1])
            --iChild;
        pFirst[iHole] = pFirst[iChild];
        iHole = iChild;
    }
    if (iChild == iBottom)
    {
        pFirst[iHole] = pFirst[iBottom - 1];
        iHole = iBottom - 1;
    }
    reinterpret_cast<PushHeap_00604510>(
        static_cast<void (*)(HeapEntry1C_00604430*, int, int, HeapEntry1C_00604430, std::less<HeapEntry1C_00604430>)>(
            &std::_Push_heap<HeapEntry1C_00604430*, int, HeapEntry1C_00604430, std::less<HeapEntry1C_00604430> >))(
        pFirst, iHole, iTop, kValue);
}
