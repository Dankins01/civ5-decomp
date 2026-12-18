// Reads three numbers from the Lua stack (arguments 1 to 3) into a record's fields.

// src: GUESS (confidence: low)
struct lua_State;

// src: LIB [0x00889552]
extern "C" double __cdecl lua_tonumber(lua_State* L, int idx);

// src: GUESS (confidence: low)
struct Record_006dca10
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
};

// src: GUESS (confidence: low) [0x006dca10]
void ReadLuaRecord_006dca10(lua_State* L, Record_006dca10* pRecord)
{
    pRecord->m_i04 = (int)lua_tonumber(L, 1);
    pRecord->m_i00 = (int)lua_tonumber(L, 2);
    pRecord->m_i14 = (int)lua_tonumber(L, 3);
}
