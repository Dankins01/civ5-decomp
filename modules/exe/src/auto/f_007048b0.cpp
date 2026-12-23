// Lua function: reads a position and two numbers and sends them to message 79's handler at once.
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct LuaRecord_006dc490;
// src: GUESS (confidence: low) [0x006dc490]
void ReadLuaRecord_006dc490(lua_State* L, LuaRecord_006dc490* pOut);

// src: GUESS (confidence: low)
struct Message_007048b0
{
    // src: GUESS (confidence: low)
    Message_007048b0()
        : m_i00(0), m_iB(0), m_iA(-1), m_i0c(0), m_i10(0), m_i14(0), m_iX(0), m_iY(0), m_iZ(0), m_i24(0), m_i28(0)
    {
    }
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iB;
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
    // src: GUESS (confidence: low)
    int m_iZ;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_i28;
};

// src: GUESS (confidence: low) [0x007048b0]
int l_CallImmediate_007048b0(lua_State* L)
{
    Message_007048b0 msg;
    ReadLuaRecord_006dc490(L, (LuaRecord_006dc490*)&msg.m_iB);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[79];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
