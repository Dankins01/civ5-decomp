// c5d-cflags: -/GL
struct lua_State;
// src: GUESS (confidence: low)
struct Record_00705c60 {
    Record_00705c60() : m_i0(0), m_i4(0), m_i8(0), m_iC(0), m_i10(0), m_i14(0) {}
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dd280]
void ReadRecord_00705c60(lua_State* L, Record_00705c60* pkRecord);
// src: GUESS (confidence: low)
class Ring_00705c60 {
public:
    // src: GUESS (confidence: low) [0x006f6f20]
    Record_00705c60* Push(const Record_00705c60& kRecord);
private:
    char m_acData[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00705c60;
// src: GUESS (confidence: low) [0x01894600]
extern Ring_00705c60 g_akRings_00705c60[];

// src: GUESS (confidence: low) [0x00705c60]
int Lua_PushRecord_00705c60(lua_State* L)
{
    Record_00705c60 kRecord;
    ReadRecord_00705c60(L, &kRecord);
    g_akRings_00705c60[g_iContext_00705c60].Push(kRecord);
    return 0;
}
