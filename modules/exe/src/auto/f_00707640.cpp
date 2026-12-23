// c5d-cflags: -/GL
struct lua_State;
// src: GUESS (confidence: low)
struct Pair_00707640 {
    Pair_00707640()
    {
        m_iB = 0;
        m_iA = 0;
    }
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_00707640 {
    Pair_00707640 m_kA;  // src: GUESS (confidence: low)
    Pair_00707640 m_kB;  // src: GUESS (confidence: low)
    Pair_00707640 m_kC;  // src: GUESS (confidence: low)
    Pair_00707640 m_kD;  // src: GUESS (confidence: low)
    Pair_00707640 m_kE;  // src: GUESS (confidence: low)
    Pair_00707640 m_kF;  // src: GUESS (confidence: low)
    Pair_00707640 m_kG;  // src: GUESS (confidence: low)
    Pair_00707640 m_kH;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db9c0]
void ReadRecord_00707640(lua_State* L, Record_00707640* pkRecord);
// src: GUESS (confidence: low)
class Allocator_00707640 {
public:
    // src: GUESS (confidence: low) [0x006f7dc0]
    Record_00707640* Push(const Record_00707640& kRecord);
    char m_ac00[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00707640;
// src: GUESS (confidence: low) [0x01894600]
extern Allocator_00707640 g_akAllocators_00707640[];
// src: GUESS (confidence: low) [0x00707640]
int Lua_Push_00707640(lua_State* L)
{
    Record_00707640 kRecord;
    ReadRecord_00707640(L, &kRecord);
    g_akAllocators_00707640[g_iContext_00707640].Push(kRecord);
    return 0;
}
