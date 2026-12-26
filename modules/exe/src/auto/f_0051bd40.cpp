// Queues the pass that blurs the shadows.
// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(const BatchVec4_008337a0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};
// src: GUESS (confidence: low)
class DrawBatchQueue_008337a0
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(void* pTarget, unsigned int uiPass, unsigned int uiState, void* pFlags, void* pName,
                            BatchVec4_008337a0 kColor, float fDepth, bool b1, bool b2, unsigned int uiMore);
};
// src: GUESS (confidence: low)
class UnkEntryWriter_00833ba0
{
public:
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class Item_008334c0
{
public:
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(int iEntry);
};
// src: GUESS (confidence: low)
class CmdQueue_008ccd80
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int i1, int i2, short sWhich);
};
// src: GUESS (confidence: low)
struct Source_0051bd40
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
};
// src: GUESS (confidence: low) [0x00c1654c]
extern int g_pending_00c1654c;
// src: GUESS (confidence: low) [0x00c2686c]
extern int g_hShadowBlur_0051c970;
// src: GUESS (confidence: low) [0x02cdad9c]
extern int g_valB_004b5060;
// src: GUESS (confidence: low) [0x00a2b684]
extern bool g_b00a2b684;
// src: GUESS (confidence: low)
class Scene_0051bd40
{
public:
    // src: GUESS (confidence: low) [0x0051bd40]
    void BlurShadows();

    // src: GUESS (confidence: low)
    char m_ac00000[0x629dc];
    // src: GUESS (confidence: low)
    Source_0051bd40* m_pkSource;
    // src: GUESS (confidence: low)
    char m_ac629e0[0x12d28];
    // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pkQueue;
    // src: GUESS (confidence: low)
    char m_ac7570c[0x890];
    // src: GUESS (confidence: low)
    int m_i75f9c;
};

// src: GUESS (confidence: low) [0x0051bd40]
void Scene_0051bd40::BlurShadows()
{
    if ((unsigned int)g_pending_00c1654c >= 2)
    {
        const unsigned int uiBatch = m_pkQueue->BeginBatch((void*)g_hShadowBlur_0051c970, 0, 9, (void*)0x80,
                                                           (void*)"Shadow Blur", BatchVec4_008337a0(0.0f, 0.0f, 0.0f,
                                                                   0.0f), 1.0f, false, false, 0);
        int iWhich = 0;
        if (g_valB_004b5060 == 10 && (unsigned int)g_pending_00c1654c < 3 && g_b00a2b684)
            iWhich = 1;
        ((CmdQueue_008ccd80*)m_pkQueue)->PushEntry(m_i75f9c, m_pkSource->m_i04, iWhich);
        ((UnkEntryWriter_00833ba0*)m_pkQueue)->Commit();
        ((Item_008334c0*)m_pkQueue)->Enqueue(uiBatch);
    }
}
