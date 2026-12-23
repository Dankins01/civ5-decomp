// c5d-cflags: -/EHsc
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x0094e7e0]
extern const char g_szFile_004c2810[];
// src: GUESS (confidence: low)
struct Block_004c2810
{
    Block_004c2810() : m_iWidth(0x80), m_iHeight(0x80), m_fA(0.0f), m_fB(0.0f), m_fC(0.0f), m_fD(0.0f) {}
    char m_ac00[0x4000];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fC;  // src: GUESS (confidence: low)
    float m_fD;  // src: GUESS (confidence: low)
    int m_ai4018[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004c2810
{
public:
    void Create();
    // src: GUESS (confidence: low) [0x0060b2e0]
    void Prepare();
    // src: GUESS (confidence: low) [0x0060b170]
    void Bind();
    int m_bCreated;  // src: GUESS (confidence: low)
    int m_ai04[9];  // src: GUESS (confidence: low)
    Block_004c2810* m_pkBlock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004c2810]
void Owner_004c2810::Create()
{
    if (m_bCreated == 0)
    {
        m_pkBlock = new (1, g_szFile_004c2810, 0x4f, 0x2f, 0) Block_004c2810;
        Prepare();
        Bind();
        m_bCreated = 1;
    }
}
