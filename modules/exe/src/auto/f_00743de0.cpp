struct lua_State;
// src: GUESS (confidence: low)
struct Message_00743de0 {
    Message_00743de0() : m_i0(-1), m_i4(0) {}
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ring_00743de0 {
public:
    // src: GUESS (confidence: low) [0x00722dd0]
    void* Push(const Message_00743de0& kMessage);
private:
    int m_ai0[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iContext_00743de0;
// src: GUESS (confidence: low) [0x02895008]
extern Ring_00743de0 g_akRings_00743de0[];
// src: GUESS (confidence: low) [0x006db080]
void ReadMessage_00743de0(lua_State* L, Message_00743de0* pkMessage);

// src: GUESS (confidence: low) [0x00743de0]
int Lua_Send_00743de0(lua_State* L)
{
    Message_00743de0 kMessage;
    ReadMessage_00743de0(L, &kMessage);
    g_akRings_00743de0[g_iContext_00743de0].Push(kMessage);
    return 0;
}
