struct lua_State;
// src: GUESS (confidence: low)
struct Record_00703d90 {
    Record_00703d90() : m_s0(0), m_s2(0), m_iKind(5) {}
    short m_s0;  // src: GUESS (confidence: low)
    short m_s2;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006daaa0]
void ReadRecord_00703d90(lua_State* L, Record_00703d90* pkRecord);
// src: GUESS (confidence: low)
class Ring_00703d90 {
public:
    // src: GUESS (confidence: low) [0x006f6aa0]
    Record_00703d90* Push(const Record_00703d90& kRecord);
private:
    char m_acData[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00703d90;
// src: GUESS (confidence: low) [0x01894600]
extern Ring_00703d90 g_akRings_00703d90[];

// src: GUESS (confidence: low) [0x00703d90]
int Lua_PushRecord_00703d90(lua_State* L)
{
    Record_00703d90 kRecord;
    ReadRecord_00703d90(L, &kRecord);
    g_akRings_00703d90[g_iContext_00703d90].Push(kRecord);
    return 0;
}
