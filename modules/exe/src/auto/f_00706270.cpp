// Lua binding: reads a record from the arguments and hands it to a message handler.
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Location_00706270
{
    Location_00706270()
    {
        m_uiMiddle = 0;
        m_uiHigh = 0;
        m_uiLow = 0;
    }

    unsigned int m_uiLow : 20;   // src: GUESS (confidence: low)
    unsigned int m_uiMiddle : 4; // src: GUESS (confidence: low)
    unsigned int m_uiHigh : 8;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Record_00706270
{
    Record_00706270() : m_i00(0), m_i04(0), m_i08(0) {}

    int m_i00;                  // src: GUESS (confidence: low)
    int m_i04;                  // src: GUESS (confidence: low)
    int m_i08;                  // src: GUESS (confidence: low)
    Location_00706270 m_kLocation; // src: GUESS (confidence: low)
};

// Empty in the game.
// src: GUESS (confidence: low) [0x0085b020]
void ReadRecord_00706270(lua_State* L, Record_00706270* pRecord);

// src: GUESS (confidence: low) [0x00706270]
int lSendRecord_00706270(lua_State* L)
{
    Record_00706270 kRecord;
    ReadRecord_00706270(L, &kRecord);
    MessageHandler& kHandler = g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[0x89];
    kHandler.m_pfnHandle(&kRecord, kHandler.m_pContext);
    return 0;
}
