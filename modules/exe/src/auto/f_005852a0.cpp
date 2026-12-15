// c5d-cflags: +/GS-
#include <algorithm>

// A 0xa0-byte entry that names a record by id.
// src: GUESS (confidence: low)
struct RecordEntry_005852a0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiId;
    char m_data[0x9c];
};

// The part of a looked-up record that the sort reads.
// src: GUESS (confidence: low)
struct RecordView_005852a0
{
    char m_pad000[0x29c];
    // src: GUESS (confidence: low)
    unsigned int m_uiKey;               // +0x29c
};

// src: GUESS (confidence: low)
struct Game_00669660
{
    // 0x00822900: the record with this id (null when out of range).
    // src: GUESS (confidence: low) [0x00822900]
    RecordView_005852a0* GetRecord_00822900(unsigned int uiId);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;

// Orders entries so the one whose record has the highest key comes first.
// src: GUESS (confidence: low)
struct RecordKeyGreater_005852a0
{
    bool operator()(const RecordEntry_005852a0& a, const RecordEntry_005852a0& b) const
    {
        return g_game_03010570->GetRecord_00822900(a.m_uiId)->m_uiKey >
               g_game_03010570->GetRecord_00822900(b.m_uiId)->m_uiKey;
    }
};

// std::_Push_heap over RecordEntry_005852a0, emitted on its own.
template void std::_Push_heap<RecordEntry_005852a0*, int, RecordEntry_005852a0, RecordKeyGreater_005852a0>(
    RecordEntry_005852a0*, int, int, RecordEntry_005852a0, RecordKeyGreater_005852a0);
