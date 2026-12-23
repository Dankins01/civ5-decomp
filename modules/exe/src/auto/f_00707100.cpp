struct lua_State;
// src: GUESS (confidence: low)
struct Record_00707100 {
    Record_00707100() : m_i00(0), m_i04(-1), m_i08(0), m_i0C(0), m_i10(0), m_f14(0.0f), m_f18(0.0f), m_f1C(0.0f), m_f20(0.0f) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1C;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006df9c0]
void ReadRecord_00707100(lua_State* L, Record_00707100* pkRecord);
// src: GUESS (confidence: low)
struct Handler_00707100 {
    void (*m_pfnHandle)(const Record_00707100* pkRecord, void* pvContext);
    void* m_pvContext;  // src: GUESS (confidence: low)
    int m_ai08[0x17e];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00707100;
// src: GUESS (confidence: low) [0x01893990]
extern Handler_00707100 g_akHandlers_00707100[];
// src: GUESS (confidence: low) [0x00707100]
int Lua_Send_00707100(lua_State* L)
{
    Record_00707100 kRecord;
    ReadRecord_00707100(L, &kRecord);
    Handler_00707100& kHandler = g_akHandlers_00707100[g_iContext_00707100];
    kHandler.m_pfnHandle(&kRecord, kHandler.m_pvContext);
    return 0;
}
