// c5d-cflags: -/EHsc -/GL
// c5d-review: calls a copy constructor under the name of an assignment with the same code; see the note below.
// std::swap (VC9 <utility>) of two 0xa0-byte records.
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

// src: LIB [0x005868a0]
template void std::swap<RecordEntry_005852a0>(RecordEntry_005852a0&, RecordEntry_005852a0&);
