// c5d-cflags: -/arch:SSE2

// src: GUESS (confidence: low)
struct Matrix_00589a50
{
    float m_af[16];
};

// src: GUESS (confidence: low)
struct Block18_00589a50
{
    int m_ai[6];
};

// src: GUESS (confidence: low)
class Unk_00589a50
{
public:
    virtual ~Unk_00589a50();

    // src: GUESS (confidence: low) [0x00589a50]
    Unk_00589a50& operator=(const Unk_00589a50& o);

    // src: GUESS (confidence: low)
    int m_i04;                      // +0x04
    // src: GUESS (confidence: low)
    float m_af08[10];               // +0x08
    // src: GUESS (confidence: low)
    Matrix_00589a50 m_kMatrixA;     // +0x30
    // src: GUESS (confidence: low)
    Matrix_00589a50 m_kMatrixB;     // +0x70
    // src: GUESS (confidence: low)
    int m_aiB0[4];                  // +0xb0
    // src: GUESS (confidence: low)
    Block18_00589a50 m_kBlockC0;    // +0xc0
};

Unk_00589a50& Unk_00589a50::operator=(const Unk_00589a50& o)
{
    m_i04 = o.m_i04;
    for (int i = 0; i < 10; ++i)
        m_af08[i] = o.m_af08[i];
    m_kMatrixA = o.m_kMatrixA;
    m_kMatrixB = o.m_kMatrixB;
    for (int i = 0; i < 4; ++i)
        m_aiB0[i] = o.m_aiB0[i];
    m_kBlockC0 = o.m_kBlockC0;
    return *this;
}
