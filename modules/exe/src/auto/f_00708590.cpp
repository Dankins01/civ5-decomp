struct lua_State;
// src: GUESS (confidence: low)
struct Record_00708590 {
    Record_00708590() : m_fX(0.0f), m_fY(0.0f), m_b8(false) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    bool m_b8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dbbd0]
void ReadRecord_00708590(lua_State* L, Record_00708590* pkRecord);
// src: GUESS (confidence: low)
class Ring_00708590 {
public:
    // src: GUESS (confidence: low) [0x006f8660]
    Record_00708590* Push(const Record_00708590& kRecord);
private:
    char m_acData[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00708590;
// src: GUESS (confidence: low) [0x01894600]
extern Ring_00708590 g_akRings_00708590[];

// src: GUESS (confidence: low) [0x00708590]
int Lua_PushFloatPair_00708590(lua_State* L)
{
    Record_00708590 kRecord;
    ReadRecord_00708590(L, &kRecord);
    g_akRings_00708590[g_iContext_00708590].Push(kRecord);
    return 0;
}
