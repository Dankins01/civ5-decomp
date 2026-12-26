// c5d-cflags: -/EHsc -/GL
// Finishes the renderer's work: gives its library back and empties the lists that were in use.
// src: GUESS (confidence: low)
class Library_0058f050
{
public:
    // src: GUESS (confidence: low) [0x0058f2b0]
    void Release_0058f2b0();
    // src: GUESS (confidence: low) [0x0058f390]
    void Close();
    char m_ac000[0x5cd];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffers_00564d40
{
public:
    // src: GUESS (confidence: low) [0x00564d40]
    void Clear();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c27228]
extern Buffers_00564d40 g_kBuffers_0058a590;
// src: GUESS (confidence: low)
class Owner_0058a210
{
public:
    // src: GUESS (confidence: low) [0x0058a210]
    void Finish();
    // src: GUESS (confidence: low) [0x0058a590]
    void Close();
    char m_ac0000[0x6440];  // src: GUESS (confidence: low)
    Library_0058f050 m_kLibrary;  // src: GUESS (confidence: low)
    bool m_bInner;  // src: GUESS (confidence: low)
    bool m_bLists;  // src: GUESS (confidence: low)
};

void Owner_0058a210::Close()
{
    Finish();
    m_kLibrary.Release_0058f2b0();
    if (m_bInner)
        m_kLibrary.Close();
    if (m_bLists)
        g_kBuffers_0058a590.Clear();
}
