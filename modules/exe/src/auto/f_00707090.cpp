struct lua_State;
// src: GUESS (confidence: low)
struct Record_00707090 {
    Record_00707090() : m_i00(0), m_i04(-1), m_i08(0), m_i0C(0), m_i10(0), m_f14(0.0f), m_f18(0.0f), m_f1C(0.0f), m_f20(0.0f) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1C;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006df9c0]
void ReadRecord_00707090(lua_State* L, Record_00707090* pkRecord);
// src: GUESS (confidence: low)
class Allocator_00707090 {
public:
    // src: GUESS (confidence: low) [0x006f7a00]
    Record_00707090* Push(const Record_00707090& kRecord);
    char m_ac00[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00707090;
// src: GUESS (confidence: low) [0x01894600]
extern Allocator_00707090 g_akAllocators_00707090[];
// src: GUESS (confidence: low) [0x00707090]
int Lua_Push_00707090(lua_State* L)
{
    Record_00707090 kRecord;
    ReadRecord_00707090(L, &kRecord);
    g_akAllocators_00707090[g_iContext_00707090].Push(kRecord);
    return 0;
}
