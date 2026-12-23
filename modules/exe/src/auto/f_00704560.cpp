// c5d-cflags: -/GL
#include "LuaApi.h"
#include "MessageHandlers.h"

// Reads a record from the Lua arguments and sends it to one handler slot of the current context.
// The record; what the floats and the flags mean is not known.
// src: GUESS (confidence: low)
struct Position_006dc690
{
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
    // src: GUESS (confidence: low)
    int m_iZ;
};
// src: GUESS (confidence: low)
struct LuaRecord_006dc690
{
    // src: GUESS (confidence: low)
    LuaRecord_006dc690()
    {
        m_kPosition.m_iX = 0;
        m_kPosition.m_iY = 0;
        m_kPosition.m_iZ = 0;
        m_f0c = 0.0f;
        m_f10 = 0.0f;
        m_f14 = 0.0f;
        m_bFlag = true;
        m_b1d = false;
        m_b1e = true;
    }

    // src: GUESS (confidence: low)
    Position_006dc690 m_kPosition;
    // src: GUESS (confidence: low)
    float m_f0c;
    // src: GUESS (confidence: low)
    float m_f10;
    // src: GUESS (confidence: low)
    float m_f14;
    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    bool m_bFlag;
    // src: GUESS (confidence: low)
    bool m_b1d;
    // src: GUESS (confidence: low)
    bool m_b1e;
};
// src: GUESS (confidence: low) [0x006dc690]
void ReadLuaRecord_006dc690(lua_State* L, LuaRecord_006dc690* pOut);

// src: GUESS (confidence: low) [0x00704560]
int l_CallImmediate_00704560(lua_State* L)
{
    LuaRecord_006dc690 kRecord;
    ReadLuaRecord_006dc690(L, &kRecord);
    MessageHandler* pHandler = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[11];
    pHandler->m_pfnHandle(&kRecord, pHandler->m_pContext);
    return 0;
}
