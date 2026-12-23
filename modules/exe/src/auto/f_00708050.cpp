struct lua_State;
// src: GUESS (confidence: low)
struct Sound_00708050 {
    Sound_00708050() : m_iSound(-1), m_fX(-1.0f), m_fY(-1.0f), m_iFlags(0) {}
    int m_iSound;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db810]
void ReadSound_00708050(lua_State* L, Sound_00708050* pkSound);
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00708050;
// src: GUESS (confidence: low)
struct Handler_00708050 {
    void (*m_pfnHandle)(const Sound_00708050* pkSound, void* pContext);
    void* m_pContext;  // src: GUESS (confidence: low)
    char m_ac8[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893a18]
extern Handler_00708050 g_akHandlers_00708050[];

// src: GUESS (confidence: low) [0x00708050]
int Lua_PlaySound_00708050(lua_State* L)
{
    Sound_00708050 kSound;
    ReadSound_00708050(L, &kSound);
    Handler_00708050& kHandler = g_akHandlers_00708050[g_iContext_00708050];
    kHandler.m_pfnHandle(&kSound, kHandler.m_pContext);
    return 0;
}
