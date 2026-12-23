// c5d-cflags: -/GL
struct lua_State;
// src: GUESS (confidence: low)
struct Record_00745980 {
    Record_00745980() : m_i00(0), m_i04(0), m_i08(-1), m_i0C(0), m_i10(0), m_i14(0), m_i18(0), m_i1C(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dc460]
void ReadRecord_00745980(lua_State* L, int* piValues);
// src: GUESS (confidence: low)
class Section_00745980 {
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00745980 {
public:
    // src: GUESS (confidence: low) [0x006cec60]
    Record_00745980* Push(const Record_00745980& kRecord, const unsigned char* pucExtra);
    int m_ai00[13];  // src: GUESS (confidence: low)
    Section_00745980 m_kSection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_00745980;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_00745980 g_akQueues_00745980[];
// src: GUESS (confidence: low) [0x00745980]
int Lua_Push_00745980(lua_State* L)
{
    Record_00745980 kRecord;
    ReadRecord_00745980(L, &kRecord.m_i04);
    g_akQueues_00745980[g_iContext_00745980].Push(kRecord, 0);
    g_akQueues_00745980[g_iContext_00745980].m_kSection.Leave();
    return 0;
}
