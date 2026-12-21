#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Matrix44_006da690
{
    // src: GUESS (confidence: low)
    float m[16];
};

// src: GUESS (confidence: low)
struct IntPairMatrix_006db350
{
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    Matrix44_006da690 m_kMatrix;
};

// src: GUESS (confidence: low) [0x006db310]
void ReadIntPairMatrix_006db310(lua_State* L, IntPairMatrix_006db350* p);

// src: GUESS (confidence: low)
struct LuaMsg_007037f0
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    IntPairMatrix_006db350 m_kValue;
};

// src: GUESS (confidence: low) [0x007037f0]
int l_CallImmediate_007037f0(lua_State* L)
{
    LuaMsg_007037f0 msg;
    msg.m_00 = 0;
    ReadIntPairMatrix_006db310(L, &msg.m_kValue);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[30];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
