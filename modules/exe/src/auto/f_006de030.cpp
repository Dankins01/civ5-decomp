// c5d-cflags: -/GL -/EHsc
// Hands Lua a table of the particle system's counts.
// src: LIB
struct lua_State;
extern "C" {
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
}

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086ad10]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    void Set(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086b2e0]
    bool IsTable() const;  // src: GUESS (confidence: medium) [0x0086b040]
    // Stores a value under the key `key` in this table.
    void SetUnsigned_006dd090(const LuaObject& key, unsigned int value);  // src: GUESS (confidence: low) [0x006dd090]

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;  // src: GUESS (confidence: low)
};

// One named field of a table.
// src: GUESS (confidence: medium)
class LuaField {
public:
    LuaField(LuaObject& table, const char* key) : m_table(&table) {
        lua_State* L = table.m_L;
        if (L) {
            lua_checkstack(L, 1);
            lua_pushstring(L, key);
            m_value.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    void operator=(unsigned int value) { m_table->SetUnsigned_006dd090(m_value, value); }

    LuaObject* m_table;  // src: GUESS (confidence: medium)
    LuaObject m_value;  // src: GUESS (confidence: medium)
};

// The counts, by the names the table gives them.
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

// src: EXE [0x006de030]
void PushParticleStats_006de030(lua_State* L, const ParticleStats_006de030& kStats)
{
    lua_createtable(L, 0, 6);
    LuaObject table(L, -1);
    LuaField(table, "NumSimulatedEffects") = kStats.m_uiNumSimulatedEffects;
    LuaField(table, "NumSimulatedEmitters") = kStats.m_uiNumSimulatedEmitters;
    LuaField(table, "NumSimulatedParticles") = kStats.m_uiNumSimulatedParticles;
    LuaField(table, "NumRenderedModels") = kStats.m_uiNumRenderedModels;
    LuaField(table, "NumRenderedParticles") = kStats.m_uiNumRenderedParticles;
    LuaField(table, "NumRenderedParticlePolys") = kStats.m_uiNumRenderedParticlePolys;
}
