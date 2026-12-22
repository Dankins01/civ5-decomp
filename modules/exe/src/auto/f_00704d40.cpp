struct lua_State;
// src: GUESS (confidence: low)
struct Record_00704d40 {
    Record_00704d40() : m_i0(0), m_i4(-1), m_i8(0), m_iC(0), m_i10(0) {}
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dc460]
void ReadRecord_00704d40(lua_State* L, Record_00704d40* pkRecord);
// src: GUESS (confidence: low)
class Ring_00704d40 {
public:
    // src: GUESS (confidence: low) [0x006f6bc0]
    Record_00704d40* Push(const Record_00704d40& kRecord);
private:
    char m_acData[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00704d40;
// src: GUESS (confidence: low) [0x01894600]
extern Ring_00704d40 g_akRings_00704d40[];

// src: GUESS (confidence: low) [0x00704d40]
int Lua_PushRecord_00704d40(lua_State* L)
{
    Record_00704d40 kRecord;
    ReadRecord_00704d40(L, &kRecord);
    g_akRings_00704d40[g_iContext_00704d40].Push(kRecord);
    return 0;
}
