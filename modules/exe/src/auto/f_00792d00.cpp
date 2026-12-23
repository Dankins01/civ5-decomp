// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class LuaRef_00792d00 {
public:
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();
    // src: GUESS (confidence: low) [0x0086ae00]
    void Reset();
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Registry_00792d00 {
    int m_ai00[132672];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_00792d00* g_pkRegistry_00792d00;
// src: GUESS (confidence: low)
class Object_00792d00 {
public:
    void Clear();
private:
    // src: GUESS (confidence: low) [0x00792ae0]
    void PassHandlers();
    int m_ai00[8];  // src: GUESS (confidence: low)
    LuaRef_00792d00 m_kFirst;  // src: GUESS (confidence: low)
    LuaRef_00792d00 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00792d00]
void Object_00792d00::Clear()
{
    if (g_pkRegistry_00792d00 && g_pkRegistry_00792d00->m_iState)
    {
        m_kFirst.Release();
        m_kSecond.Release();
    }
    else
    {
        m_kFirst.Reset();
        m_kSecond.Reset();
    }
    PassHandlers();
}
