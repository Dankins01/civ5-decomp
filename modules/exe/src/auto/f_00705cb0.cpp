// c5d-cflags: -/GL
struct lua_State;
// src: GUESS (confidence: low)
struct Record_00705cb0 {
    Record_00705cb0() : m_i0(0), m_i4(0), m_i8(0), m_iC(0), m_i10(0), m_i14(0) {}
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dd280]
void ReadRecord_00705cb0(lua_State* L, Record_00705cb0* pkRecord);
// src: GUESS (confidence: low)
struct Handler_00705cb0 {
    void (*m_pfnHandle)(const Record_00705cb0* pkRecord, void* pContext);
    void* m_pContext;  // src: GUESS (confidence: low)
    char m_ac8[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00705cb0;
// src: GUESS (confidence: low) [0x01893eb0]
extern Handler_00705cb0 g_akHandlers_00705cb0[];

// src: GUESS (confidence: low) [0x00705cb0]
int Lua_PushRecord_00705cb0(lua_State* L)
{
    Record_00705cb0 kRecord;
    ReadRecord_00705cb0(L, &kRecord);
    Handler_00705cb0& kHandler = g_akHandlers_00705cb0[g_iContext_00705cb0];
    kHandler.m_pfnHandle(&kRecord, kHandler.m_pContext);
    return 0;
}
