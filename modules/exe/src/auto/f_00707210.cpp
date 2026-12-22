struct lua_State;
// src: GUESS (confidence: low)
struct Message_00707210 {
    Message_00707210() : m_i0(0) {}
    int m_i0;  // src: GUESS (confidence: low)
    int m_ai4[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ring_00707210 {
public:
    // src: GUESS (confidence: low) [0x006f7ac0]
    void* Push(const Message_00707210& kMessage);
private:
    unsigned char m_pad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00707210;
// src: GUESS (confidence: low) [0x01894600]
extern Ring_00707210 g_akRings_00707210[];
// src: GUESS (confidence: low) [0x006dc620]
void ReadMessage_00707210(lua_State* L, Message_00707210* pkMessage);

// src: GUESS (confidence: low) [0x00707210]
int Lua_Send_00707210(lua_State* L)
{
    Message_00707210 kMessage;
    ReadMessage_00707210(L, &kMessage);
    g_akRings_00707210[g_iContext_00707210].Push(kMessage);
    return 0;
}
