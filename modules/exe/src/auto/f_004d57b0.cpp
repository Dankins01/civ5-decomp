// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_004d57b0(void* pBlock);

// src: GUESS (confidence: low)
class Image_004d57b0 {
public:
    // src: GUESS (confidence: low) [0x006c3850]
    ~Image_004d57b0();
    // src: GUESS (confidence: low) [0x006c4e20]
    void Unload();
    void operator delete(void* pBlock) { FStringFree_004d57b0(pBlock); }
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_004d57b0 {
public:
    void Unload();
private:
    int m_ai00[5];  // src: GUESS (confidence: low)
    Image_004d57b0* m_pkFront;  // src: GUESS (confidence: low)
    Image_004d57b0* m_pkBack;  // src: GUESS (confidence: low)
};
void Screen_004d57b0::Unload()
{
    if (m_pkFront)
        m_pkFront->Unload();
    delete m_pkFront;
    m_pkFront = 0;
    if (m_pkBack)
        m_pkBack->Unload();
    delete m_pkBack;
    m_pkBack = 0;
}
