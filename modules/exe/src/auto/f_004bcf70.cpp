// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);
// src: GUESS (confidence: low)
struct Layout_004bcf70 {
    // src: GUESS (confidence: low) [0x00586b70]
    ~Layout_004bcf70();
    static void operator delete(void* pvBlock) { FStringFree(pvBlock); }
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_004bcf70 {
public:
    void Toggle(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x004bc9a0]
    void Rebuild(int iWidth, int iHeight);
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    Layout_004bcf70* m_pkLayout;  // src: GUESS (confidence: low)
    char m_ac18[0xb67 - 0x18];  // src: GUESS (confidence: low)
    bool m_bShown;  // src: GUESS (confidence: low)
    char m_ac01[0xb94 - 0xb67 - 1];  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004bcf70]
void View_004bcf70::Toggle(int iUnused1, int iUnused2)
{
    m_bShown = !m_bShown;
    delete m_pkLayout;
    Rebuild(m_iWidth, m_iHeight);
}
