struct lua_State;
// src: GUESS (confidence: low)
struct Record_00746320 {
    Record_00746320() : m_i0(0), m_s4(0), m_s6(0), m_b8(false), m_b9(false) {}
    int m_i0;  // src: GUESS (confidence: low)
    short m_s4;  // src: GUESS (confidence: low)
    short m_s6;  // src: GUESS (confidence: low)
    bool m_b8;  // src: GUESS (confidence: low)
    bool m_b9;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006df410]
void ReadValues_00746320(lua_State* L, short* psValues);
// src: GUESS (confidence: low)
class Section_00746320 {
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00746320 {
public:
    // src: GUESS (confidence: low) [0x006cf960]
    Record_00746320* Push(const Record_00746320& kRecord, const unsigned char* pucExtra);
    int m_ai00[13];  // src: GUESS (confidence: low)
    Section_00746320 m_kSection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_00746320;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_00746320 g_akQueues_00746320[];
// src: GUESS (confidence: low) [0x00746320]
int Lua_Push_00746320(lua_State* L)
{
    Record_00746320 kRecord;
    ReadValues_00746320(L, &kRecord.m_s4);
    g_akQueues_00746320[g_iContext_00746320].Push(kRecord, 0);
    g_akQueues_00746320[g_iContext_00746320].m_kSection.Leave();
    return 0;
}
