struct lua_State;
// src: GUESS (confidence: low)
struct Record_00704fe0 {
    Record_00704fe0() : m_i0(0), m_s4(0), m_s6(0), m_b8(false), m_b9(false) {}
    int m_i0;  // src: GUESS (confidence: low)
    short m_s4;  // src: GUESS (confidence: low)
    short m_s6;  // src: GUESS (confidence: low)
    bool m_b8;  // src: GUESS (confidence: low)
    bool m_b9;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006df410]
void ReadValues_00704fe0(lua_State* L, short* psValues);
// src: GUESS (confidence: low)
struct Handler_00704fe0 {
    void (*m_pfnHandle)(const Record_00704fe0* pkRecord, void* pContext);
    void* m_pContext;  // src: GUESS (confidence: low)
    char m_ac8[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_00704fe0;
// src: GUESS (confidence: low) [0x02895b18]
extern Handler_00704fe0 g_akHandlers_00704fe0[];

// src: GUESS (confidence: low) [0x00704fe0]
int Lua_PushRecord_00704fe0(lua_State* L)
{
    Record_00704fe0 kRecord;
    ReadValues_00704fe0(L, &kRecord.m_s4);
    Handler_00704fe0& kHandler = g_akHandlers_00704fe0[g_iContext_00704fe0];
    kHandler.m_pfnHandle(&kRecord, kHandler.m_pContext);
    return 0;
}
