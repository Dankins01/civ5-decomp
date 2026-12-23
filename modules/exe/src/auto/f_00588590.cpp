// c5d-cflags: -/EHsc -/GL
// c5d-review: noalias on functions built in their own files, for what the original's whole-program build knew by
// itself; see the note below.
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>

// src: GUESS (confidence: low)
struct RecordView_005852a0
{
    char m_pad000[0x29c];  // src: GUESS (confidence: low)
    unsigned int m_uiKey;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Game_00669660
{
    // Returns the record with this id (null when out of range).
    // src: GUESS (confidence: low) [0x00822900]
    RecordView_005852a0* GetRecord_00822900(unsigned int uiId);
};

extern Game_00669660* g_game_03010570; // src: GUESS (confidence: medium) [0x02ea1430]

// src: GUESS (confidence: low)
struct __declspec(align(16)) Param_005852a0
{
    float m_f;  // src: GUESS (confidence: low)
};

// Four floats, copied one by one.
// src: GUESS (confidence: low)
struct Vec4_005852a0
{
    // src: GUESS (confidence: low)
    Vec4_005852a0(const Vec4_005852a0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};

// The parameters of f_00585830.cpp: two vectors, then six values that each start a 16-byte block.
// src: GUESS (confidence: low)
struct Params_005852a0
{
    // src: GUESS (confidence: low)
    Params_005852a0(const Params_005852a0& o) : m_kA(o.m_kA), m_kB(o.m_kB), m_f0(o.m_f0), m_f1(o.m_f1), m_f2(o.m_f2), m_f3(o.m_f3), m_f4(o.m_f4), m_f5(o.m_f5) {}

    Vec4_005852a0 m_kA;  // src: GUESS (confidence: low)
    Vec4_005852a0 m_kB;  // src: GUESS (confidence: low)
    __declspec(align(16)) float m_f0;  // src: GUESS (confidence: low)
    __declspec(align(16)) float m_f1;  // src: GUESS (confidence: low)
    __declspec(align(16)) float m_f2;  // src: GUESS (confidence: low)
    __declspec(align(16)) float m_f3;  // src: GUESS (confidence: low)
    __declspec(align(16)) float m_f4;  // src: GUESS (confidence: low)
    __declspec(align(16)) float m_f5;  // src: GUESS (confidence: low)
};

// Entries are ordered so the one whose record has the highest key comes first.
// src: GUESS (confidence: low)
struct RecordEntry_005852a0
{
    // src: GUESS (confidence: low)
    bool operator<(const RecordEntry_005852a0& o) const
    {
        return g_game_03010570->GetRecord_00822900(m_uiId)->m_uiKey >
               g_game_03010570->GetRecord_00822900(o.m_uiId)->m_uiKey;
    }

    unsigned int m_uiId;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    Params_005852a0 m_kParams;  // src: GUESS (confidence: low)
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x005879a0]
template <> __declspec(noalias) std::pair<RecordEntry_005852a0*, RecordEntry_005852a0*> std::_Unguarded_partition<RecordEntry_005852a0*>(RecordEntry_005852a0*, RecordEntry_005852a0*);

// src: LIB [0x00586470]
template <> __declspec(noalias) void std::_Insertion_sort1<RecordEntry_005852a0*, RecordEntry_005852a0>(RecordEntry_005852a0*, RecordEntry_005852a0*, RecordEntry_005852a0*);

// src: LIB [0x00586ef0]
template <> __declspec(noalias) void std::_Make_heap<RecordEntry_005852a0*, int, RecordEntry_005852a0>(RecordEntry_005852a0*, RecordEntry_005852a0*, int*, RecordEntry_005852a0*);

// src: LIB [0x005883a0]
template <> __declspec(noalias) void std::_Sort_heap<RecordEntry_005852a0*>(RecordEntry_005852a0*, RecordEntry_005852a0*);

// src: LIB [0x00588590]
template __declspec(noalias) void std::_Sort<RecordEntry_005852a0*, int>(RecordEntry_005852a0*, RecordEntry_005852a0*, int);
