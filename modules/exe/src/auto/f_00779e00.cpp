// Registers into the Lua state held at +4; returns 0.

// src: LIB
struct lua_State;

// src: GUESS (confidence: low) [0x007787f0]
void registerLua7787F0(lua_State* L, int arg);

// src: GUESS (confidence: low) [0x00779e00]
class LuaOwner_00779e00
{
public:
    // src: GUESS (confidence: low) [0x00779e00]
    int Register(int arg);

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    lua_State* m_L;
};

int LuaOwner_00779e00::Register(int arg)
{
    registerLua7787F0(m_L, arg);
    return 0;
}
