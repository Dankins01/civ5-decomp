struct lua_State;
// src: GUESS (confidence: low)
struct IntFloat_00707170 {
    IntFloat_00707170() : m_iValue(0), m_fValue(0.0f) {}
    int m_iValue;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dc170]
void ReadIntFloat_00707170(lua_State* L, IntFloat_00707170* pkValue);
// src: GUESS (confidence: low)
class Ring_00707170 {
public:
    // src: GUESS (confidence: low) [0x006f7a60]
    IntFloat_00707170* Push(const IntFloat_00707170& kValue);
private:
    char m_acData[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00707170;
// src: GUESS (confidence: low) [0x01894600]
extern Ring_00707170 g_akRings_00707170[];

// src: GUESS (confidence: low) [0x00707170]
int Lua_PushIntFloat_00707170(lua_State* L)
{
    IntFloat_00707170 kValue;
    ReadIntFloat_00707170(L, &kValue);
    g_akRings_00707170[g_iContext_00707170].Push(kValue);
    return 0;
}
