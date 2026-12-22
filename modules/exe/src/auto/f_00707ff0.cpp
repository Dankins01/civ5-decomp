struct lua_State;
// src: GUESS (confidence: low)
struct Sound_00707ff0 {
    Sound_00707ff0() : m_iSound(-1), m_fX(-1.0f), m_fY(-1.0f), m_iFlags(0) {}
    int m_iSound;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db810]
void ReadSound_00707ff0(lua_State* L, Sound_00707ff0* pkSound);
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00707ff0;
// src: GUESS (confidence: low)
struct Ring_00707ff0 {
    // src: GUESS (confidence: low) [0x006f82a0]
    void* PushRecord(const Sound_00707ff0& kSound);
    char m_ac0[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01894600]
extern Ring_00707ff0 g_akRings_00707ff0[];

// src: GUESS (confidence: low) [0x00707ff0]
int Lua_QueueSound_00707ff0(lua_State* L)
{
    Sound_00707ff0 kSound;
    ReadSound_00707ff0(L, &kSound);
    g_akRings_00707ff0[g_iContext_00707ff0].PushRecord(kSound);
    return 0;
}
