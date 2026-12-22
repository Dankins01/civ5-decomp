struct lua_State;
extern "C" const char* lua_tolstring(lua_State* L, int iIndex, unsigned int* puiLength);
extern "C" int luaL_error(lua_State* L, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Device_006db810 {
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Find(int iKind, const char* szName, int iA, int iB);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_006db810* g_pkDevice_006db810;
// src: GUESS (confidence: low)
struct Sound_006db810 {
    int m_iSound;  // src: GUESS (confidence: low)
    float m_fVolume;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006db810]
void ReadSound_006db810(lua_State* L, Sound_006db810* pkSound)
{
    const char* szName = lua_tolstring(L, 1, 0);
    pkSound->m_iSound = g_pkDevice_006db810->Find(3, szName, 0, 0);
    if (pkSound->m_iSound < 0)
        luaL_error(L, "Sound cannot be found");
    pkSound->m_fVolume = -1.0f;
}
