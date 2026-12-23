// c5d-cflags: -/EHsc -/GL
// std::_Pop_heap (VC9 <algorithm>): moves the top element out and puts a value back into the heap.
#include <algorithm>

struct RecordEntry_005852a0;  // src: GUESS (confidence: low)

// The functions come before the record itself: the compiler refuses a 16-byte-aligned
// parameter passed by value if it already knows the type when the function is declared.
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x00586910]
template <> __declspec(noalias) void std::_Adjust_heap<RecordEntry_005852a0*, int, RecordEntry_005852a0>(RecordEntry_005852a0*, int, int, RecordEntry_005852a0);

// src: LIB [0x00586ae0]
template void std::_Pop_heap<RecordEntry_005852a0*, int, RecordEntry_005852a0>(RecordEntry_005852a0*, RecordEntry_005852a0*, RecordEntry_005852a0*, RecordEntry_005852a0, int*);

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

// The block of parameters that f_00585830.cpp copies.
// src: GUESS (confidence: low)
struct UnkParams_00585830
{
    // src: GUESS (confidence: low) [0x00585830]
    UnkParams_00585830& operator=(const UnkParams_00585830& other);
};

// src: GUESS (confidence: low)
struct Params_005852a0
{
    // src: GUESS (confidence: low)
    Params_005852a0(const Params_005852a0& o)
    {
        // c5d-review: a copy constructor and an assignment that return this have the same code;
        // f_00585830.cpp has it under the assignment's name, so that is what's called here.
        reinterpret_cast<UnkParams_00585830&>(*this) = reinterpret_cast<const UnkParams_00585830&>(o);
    }

    float m_afA[8];  // src: GUESS (confidence: low)
    __declspec(align(16)) float m_f0;  // src: GUESS (confidence: low)
    int m_an24[0x17];  // src: GUESS (confidence: low)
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
