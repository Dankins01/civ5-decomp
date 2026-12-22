struct lua_State;
// src: GUESS (confidence: low)
struct Message_00706750 {
    Message_00706750() : m_iValue(0) {}
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ring_00706750 {
public:
    // src: GUESS (confidence: low) [0x006f75e0]
    void* Push(const Message_00706750& kMessage);
private:
    unsigned char m_pad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00706750;
// src: GUESS (confidence: low) [0x01894600]
extern Ring_00706750 g_akRings_00706750[];
// src: GUESS (confidence: low) [0x006dbf40]
void ReadMessage_00706750(lua_State* L, Message_00706750* pkMessage);

// src: GUESS (confidence: low) [0x00706750]
int Lua_Send_00706750(lua_State* L)
{
    Message_00706750 kMessage;
    ReadMessage_00706750(L, &kMessage);
    g_akRings_00706750[g_iContext_00706750].Push(kMessage);
    return 0;
}
