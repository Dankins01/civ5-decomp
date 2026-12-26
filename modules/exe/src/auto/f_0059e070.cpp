// c5d-cflags: -/EHsc -/GL
// Runs the calls that wait, empties both tables and updates the host.
// src: GUESS (confidence: low)
class CallQueues_0059cb90
{
public:
    // src: GUESS (confidence: low) [0x0059cb90]
    void RunAll();
    char m_ac00[0xc4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Hash_0059e070
{
public:
    // src: GUESS (confidence: low) [0x005a97c0]
    void clear();
    char m_ac00[0x2c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_0059f5e0
{
public:
    // src: GUESS (confidence: low) [0x0059f5e0]
    void Update();
    // src: GUESS (confidence: low) [0x005a3960]
    void Clear();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class System_0059e070
{
public:
    // src: GUESS (confidence: low) [0x0059e070]
    void Reset();
    int m_i00;  // src: GUESS (confidence: low)
    CallQueues_0059cb90 m_kCalls;  // src: GUESS (confidence: low)
    Host_0059f5e0* m_pkHost;  // src: GUESS (confidence: low)
    int m_i0cc;  // src: GUESS (confidence: low)
    Hash_0059e070 m_kFirst;  // src: GUESS (confidence: low)
    Hash_0059e070 m_kSecond;  // src: GUESS (confidence: low)
};

void System_0059e070::Reset()
{
    m_kCalls.RunAll();
    m_kFirst.clear();
    m_kSecond.clear();
    if (m_pkHost)
        m_pkHost->Clear();
    if (m_pkHost)
        m_pkHost->Update();
}
