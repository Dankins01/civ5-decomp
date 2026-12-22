struct lua_State;
// src: GUESS (confidence: low)
struct Message_00744060 {
    Message_00744060() : m_bFirst(0), m_bSecond(0) {}
    unsigned char m_bFirst : 1;
    unsigned char m_bSecond : 1;
};
// src: GUESS (confidence: low)
class Ring_00744060 {
public:
    // src: GUESS (confidence: low) [0x00723330]
    void* Push(const Message_00744060& kMessage);
private:
    int m_ai0[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iContext_00744060;
// src: GUESS (confidence: low) [0x02895008]
extern Ring_00744060 g_akRings_00744060[];
// src: GUESS (confidence: low) [0x006dbaf0]
void ReadMessage_00744060(lua_State* L, Message_00744060* pkMessage);

// src: GUESS (confidence: low) [0x00744060]
int Lua_Send_00744060(lua_State* L)
{
    Message_00744060 kMessage;
    ReadMessage_00744060(L, &kMessage);
    g_akRings_00744060[g_iContext_00744060].Push(kMessage);
    return 0;
}
