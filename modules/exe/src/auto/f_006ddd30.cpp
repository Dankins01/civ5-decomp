// c5d-cflags: -/EHsc -/GL +/GS-
// Reads a Lua table with how much the particle effects have to do.
// src: LIB (Lua 5.1)
struct lua_State;
extern "C"
{
int __cdecl lua_gettop(lua_State* L);  // src: LIB (Lua 5.1)
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB (Lua 5.1)
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB (Lua 5.1)
float __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB (Lua 5.1)
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB (Lua 5.1)
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB (Lua 5.1)
const char* __cdecl lua_tolstring(lua_State* L, int idx, size_t* len);  // src: LIB (Lua 5.1)
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB (Lua 5.1)
}
// A value kept in the Lua registry.
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086ac60]
    LuaObject();
    // src: GUESS (confidence: low) [0x0086ad10]
    LuaObject(lua_State* L, int idx);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject();
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int idx);
    // src: GUESS (confidence: low) [0x0086b430]
    LuaObject GetField(const LuaObject& kKey) const;
    // src: GUESS (confidence: low) [0x006dc0f0]
    unsigned int ToUnsigned_006dc0f0();
    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};
// One field of a table.
// src: GUESS (confidence: low)
class LuaField_006ddd30
{
public:
    // src: GUESS (confidence: low)
    __forceinline LuaField_006ddd30(LuaObject& kTable, const char* szKey) : m_pTable(&kTable)
    {
        lua_State* L = kTable.m_L;
        if (L != 0)
        {
            lua_checkstack(L, 1);
            lua_pushstring(L, szKey);
            m_kKey.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int ToUnsigned() const { return m_pTable->GetField(m_kKey).ToUnsigned_006dc0f0(); }
    LuaObject* m_pTable;  // src: GUESS (confidence: low)
    LuaObject m_kKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ParticleStats_006de030
{
    unsigned int m_uiNumSimulatedEffects;  // src: EXE
    unsigned int m_uiNumSimulatedEmitters;  // src: EXE
    unsigned int m_uiNumSimulatedParticles;  // src: EXE
    unsigned int m_uiNumRenderedModels;  // src: EXE
    unsigned int m_uiNumRenderedParticles;  // src: EXE
    unsigned int m_uiNumRenderedParticlePolys;  // src: EXE
};
// The program holds these texts more than once.
// src: EXE [0x00985cbc]
extern const char g_szNumSimulatedEffects_00985cbc[];
// src: EXE [0x00985cd0]
extern const char g_szNumSimulatedEmitters_00985cd0[];
// src: EXE [0x00985ce8]
extern const char g_szNumSimulatedParticles_00985ce8[];
// src: EXE [0x00985d00]
extern const char g_szNumRenderedModels_00985d00[];
// src: EXE [0x00985d14]
extern const char g_szNumRenderedParticles_00985d14[];
// src: EXE [0x00985d2c]
extern const char g_szNumRenderedParticlePolys_00985d2c[];

// src: GUESS (confidence: low) [0x006ddd30]
void ReadParticleStats_006ddd30(lua_State* L, ParticleStats_006de030* pStats)
{
    LuaObject kTable(L, 1);
    pStats->m_uiNumSimulatedEffects = LuaField_006ddd30(kTable, g_szNumSimulatedEffects_00985cbc).ToUnsigned();
    pStats->m_uiNumSimulatedEmitters = LuaField_006ddd30(kTable, g_szNumSimulatedEmitters_00985cd0).ToUnsigned();
    pStats->m_uiNumSimulatedParticles = LuaField_006ddd30(kTable, g_szNumSimulatedParticles_00985ce8).ToUnsigned();
    pStats->m_uiNumRenderedModels = LuaField_006ddd30(kTable, g_szNumRenderedModels_00985d00).ToUnsigned();
    pStats->m_uiNumRenderedParticles = LuaField_006ddd30(kTable, g_szNumRenderedParticles_00985d14).ToUnsigned();
    pStats->m_uiNumRenderedParticlePolys = LuaField_006ddd30(kTable,
                                                             g_szNumRenderedParticlePolys_00985d2c).ToUnsigned();
}
