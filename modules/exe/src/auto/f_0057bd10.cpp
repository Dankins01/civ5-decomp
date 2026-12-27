// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Makes the bloom texture: shrinks the picture, takes out single bright pixels, then blurs it across and down until
// the wanted width is reached. Returns the texture that holds the result.

// src: GUESS (confidence: low)
struct Color_0057bd10
{
    __forceinline Color_0057bd10(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    __forceinline Color_0057bd10(const Color_0057bd10& k) : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}
    float m_fR;
    float m_fG;
    float m_fB;
    float m_fA;
};

// src: GUESS (confidence: low)
class Queue_0057bd10
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(int iTarget, unsigned int uiKind, unsigned int uiState, int iFlags, const char* szTechnique,
                            Color_0057bd10 kClear, float fDepth, bool bA, bool bB, unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iRecord, int iValue, short sPass);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};

// The constants of the blur, as far as they are set here.
// src: GUESS (confidence: low)
struct Constants_0057bd10
{
    char m_ac00[0x80];
    float m_fStepX;  // +0x80
    float m_fStepY;  // +0x84
};
// src: GUESS (confidence: low)
class ConstantBuffer_0057bd10
{
public:
    // src: GUESS (confidence: low) [0x007e12b0]
    Constants_0057bd10* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);

    char m_ac00[0xa];
    unsigned short m_usId;  // +0x0a
};
// src: GUESS (confidence: low)
class ConstantType_0057bd10
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_0057bd10* Create(Queue_0057bd10* pQueue);
};

// What is drawn, as the record builders fill it.
// src: GUESS (confidence: low)
struct Record_0057bd10
{
    short m_sType;
    short m_s02;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_ai10[2];
    short m_asTexture[26];  // +0x18
    short m_asSampler[16];  // +0x4c
    char m_ac6c[0x10];
    unsigned char m_uc7c;   // +0x7c
    char m_ac7d[3];
};
// src: GUESS (confidence: low)
class Renderer_0057bd10
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(Record_0057bd10** ppRecord, int* piRecord, int iType);
    // src: GUESS (confidence: low) [0x0082a0e0]
    void ReleaseRecord(int iRecord);
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02c713f0]
extern ConstantType_0057bd10* g_pConstants_0057bd10;
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0057bd10* g_pRenderer_0057bd10;

// src: GUESS (confidence: low)
struct State_0057bd10
{
    int m_i00;
    int m_iValue;
};
// src: GUESS (confidence: low)
struct Settings_0057bd10
{
    char m_ac000[0x874];
    float m_fBloomWidth;  // +0x874
};

template <class T>
__forceinline const T& Min_0057bd10(const T& a, const T& b)
{
    return a < b ? a : b;
}

// src: GUESS (confidence: low)
class Bloom_0057bd10
{
public:
    // src: GUESS (confidence: low) [0x0057bd10]
    int Draw(const Settings_0057bd10* pSettings, short sSource);

    char m_ac00[0x14];
    Queue_0057bd10* m_pQueue;       // +0x14
    char m_ac18[0x24];
    unsigned int m_uiWidth;         // +0x3c
    unsigned int m_uiHeight;        // +0x40
    char m_ac44[8];
    int m_i4c;
    int m_i50;
    char m_ac54[0x18];
    State_0057bd10* m_pState;       // +0x6c
    char m_ac70[0x10];
    int m_iFirst;                   // +0x80
    int m_iSecond;                  // +0x84
};

int Bloom_0057bd10::Draw(const Settings_0057bd10* pSettings, short sSource)
{
    Record_0057bd10* pRecord;
    int iRecord;
    m_pQueue->BeginBatch(m_iFirst, 0, 9, 0x80, "BloomDownsample",
                         Color_0057bd10(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
    g_pRenderer_0057bd10->AcquireRecord(&pRecord, &iRecord, 0x21);
    pRecord->m_i0c = 2;
    pRecord->m_i04 = m_i50;
    pRecord->m_i08 = m_i4c;
    pRecord->m_uc7c = 2;
    pRecord->m_asTexture[1] = sSource;
    pRecord->m_asSampler[1] = 5;
    pRecord->m_sType = 0x21;
    m_pQueue->PushEntry(iRecord, m_pState->m_iValue, 9);
    g_pRenderer_0057bd10->ReleaseRecord(iRecord);
    m_pQueue->Commit();

    m_pQueue->BeginBatch(m_iSecond, 0, 9, 0x80, "BloomDespeckle",
                         Color_0057bd10(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
    g_pRenderer_0057bd10->AcquireRecord(&pRecord, &iRecord, 0x21);
    pRecord->m_i0c = 2;
    pRecord->m_i04 = m_i50;
    pRecord->m_i08 = m_i4c;
    pRecord->m_uc7c = 2;
    pRecord->m_asTexture[1] = (short)m_iFirst;
    pRecord->m_asSampler[1] = 10;
    pRecord->m_sType = 0x21;
    m_pQueue->PushEntry(iRecord, m_pState->m_iValue, 10);
    g_pRenderer_0057bd10->ReleaseRecord(iRecord);
    m_pQueue->Commit();

    float fWidth = pSettings->m_fBloomWidth * (1.0f / 1600.0f);
    fWidth *= (float)m_uiWidth;
    while (fWidth > 0.0f)
    {
        float fStep = Min_0057bd10(1.0f, fWidth * (1.0f / 6.0f));
        m_pQueue->BeginBatch(m_iFirst, 0, 9, 0, "BloomU",
                             Color_0057bd10(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
        {
            ConstantBuffer_0057bd10* pBuffer = g_pConstants_0057bd10->Create(m_pQueue);
            Constants_0057bd10* pConstants = pBuffer->Map(0);
            pConstants->m_fStepX = fStep * 2.0f / (float)m_uiWidth;
            pConstants->m_fStepY = fStep * 2.0f / (float)m_uiHeight;
            pBuffer->Unmap(0);
            g_pRenderer_0057bd10->ReleaseBuffer(pBuffer->m_usId);
        }
        g_pRenderer_0057bd10->AcquireRecord(&pRecord, &iRecord, 0x21);
        pRecord->m_i0c = 2;
        pRecord->m_i04 = m_i50;
        pRecord->m_i08 = m_i4c;
        pRecord->m_uc7c = 2;
        pRecord->m_asTexture[1] = (short)m_iSecond;
        pRecord->m_asSampler[1] = 10;
        pRecord->m_sType = 0x21;
        m_pQueue->PushEntry(iRecord, m_pState->m_iValue, 11);
        g_pRenderer_0057bd10->ReleaseRecord(iRecord);
        m_pQueue->Commit();

        m_pQueue->BeginBatch(m_iSecond, 0, 9, 0, "BloomV",
                             Color_0057bd10(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
        {
            ConstantBuffer_0057bd10* pBuffer = g_pConstants_0057bd10->Create(m_pQueue);
            Constants_0057bd10* pConstants = pBuffer->Map(0);
            pConstants->m_fStepX = fStep * 2.0f / (float)m_uiWidth;
            pConstants->m_fStepY = fStep * 2.0f / (float)m_uiHeight;
            pBuffer->Unmap(0);
            g_pRenderer_0057bd10->ReleaseBuffer(pBuffer->m_usId);
        }
        g_pRenderer_0057bd10->AcquireRecord(&pRecord, &iRecord, 0x21);
        pRecord->m_i0c = 2;
        pRecord->m_i04 = m_i50;
        pRecord->m_i08 = m_i4c;
        pRecord->m_uc7c = 2;
        pRecord->m_asTexture[1] = (short)m_iFirst;
        pRecord->m_asSampler[1] = 10;
        pRecord->m_sType = 0x21;
        m_pQueue->PushEntry(iRecord, m_pState->m_iValue, 12);
        g_pRenderer_0057bd10->ReleaseRecord(iRecord);
        m_pQueue->Commit();
        fWidth -= 6.0f;
    }
    return m_iSecond;
}
