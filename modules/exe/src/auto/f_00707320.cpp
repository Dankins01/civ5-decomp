struct lua_State;
// src: GUESS (confidence: low) [0x00a1bc50]
extern const float g_fOne_00707320;
// src: GUESS (confidence: low)
struct Record_00707320 {
    Record_00707320() : m_fValue(g_fOne_00707320), m_iIndex(-1) {}
    float m_fValue;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db480]
void ReadRecord_00707320(lua_State* L, Record_00707320* pkRecord);
// src: GUESS (confidence: low)
class Ring_00707320 {
public:
    // src: GUESS (confidence: low) [0x006f7b80]
    Record_00707320* Push(const Record_00707320& kRecord);
private:
    char m_acData[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00707320;
// src: GUESS (confidence: low) [0x01894600]
extern Ring_00707320 g_akRings_00707320[];

// src: GUESS (confidence: low) [0x00707320]
int Lua_PushFloatInt_00707320(lua_State* L)
{
    Record_00707320 kRecord;
    ReadRecord_00707320(L, &kRecord);
    g_akRings_00707320[g_iContext_00707320].Push(kRecord);
    return 0;
}
