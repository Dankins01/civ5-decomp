// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x00422eb0]
bool AssertMsg_00880970(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Owner_00880970 {
public:
    // src: GUESS (confidence: low) [0x0086c5c0]
    int Allocate(int iSize);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Owner_00880970* g_pkEngine_00880970;
// src: GUESS (confidence: low)
class Base_00880970 {
public:
    // src: GUESS (confidence: low) [0x00489900]
    Base_00880970(const char* szName, int iMode, int iFlags);
    virtual void Update();
    // src: GUESS (confidence: low) [0x0048d4b0]
    void SetState(int iState);
    int m_i04;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
    int m_ai14[68];  // src: GUESS (confidence: low)
    int m_iData;  // src: GUESS (confidence: low)
    int m_ai128[144];  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_00880970 : public Base_00880970 {
public:
    Loader_00880970(const char* szName, int iMode);
    virtual void Update();
};
Loader_00880970::Loader_00880970(const char* szName, int iMode) : Base_00880970(szName, iMode, 0)
{
    if (m_iSize <= 0)
        SetState(3);
    if (m_iState == 3)
    {
        AssertMsg_00880970(1, "ERROR: AUDIO BG LOADER: Failed to open file for BG load: '%s", szName);
        return;
    }
    m_iData = g_pkEngine_00880970->Allocate(m_iSize);
    AssertMsg_00880970(2, "loader [audio] %s, data=0x%lx, size=%d, this=0x%lx", m_szName, m_iData, m_iSize, this);
}
