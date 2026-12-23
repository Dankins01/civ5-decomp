// Draws the back buffer conversion: adds the target to the draw list, then queues one batch with
// the technique "BackBufferConvert".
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
    unsigned int BeginBatch(void* pVB, unsigned int uiParam40, unsigned int uiParam44, void* pEffect,
                            void* pTechnique, BatchVec4_008337a0 vColor, float fSortKey, bool bFlag49,
                            // src: GUESS (confidence: low) [0x00833720]
                            bool bFlag48, unsigned int uiParam78);
};

// src: GUESS (confidence: low)
class UnkEntryList_00833d30
{
public:
    // src: GUESS (confidence: low) [0x00833d30]
    int Add(int iTarget, int iFormat, int iKind);
};

// src: GUESS (confidence: low)
class CmdQueue_008ccd80
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iEntry, int iValue, short sIndex);
};

// src: GUESS (confidence: low)
class UnkEntryWriter_00833ba0
{
public:
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};

// src: GUESS (confidence: low)
class Item_008334e0
{
public:
    // src: GUESS (confidence: low) [0x008334e0]
    void EnqueueAll();
};

// src: GUESS (confidence: low)
class Converter_004b8110
{
public:
    // src: GUESS (confidence: low) [0x004b8110]
    void Draw(int iTarget, void* pVB);

    // src: GUESS (confidence: low)
    int m_iFormat;
    // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pQueue;
    // src: GUESS (confidence: low)
    int m_iTexture;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_iState;
};

void Converter_004b8110::Draw(int iTarget, void* pVB)
{
    if (m_iTexture != 0)
    {
        reinterpret_cast<UnkEntryList_00833d30*>(m_pQueue)->Add(iTarget, m_iFormat, 10);
        m_pQueue->BeginBatch(pVB, 0, 9, 0, (void*)"BackBufferConvert", BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f,
                             false, false, 0);
        reinterpret_cast<CmdQueue_008ccd80*>(m_pQueue)->PushEntry(m_iTexture, m_iState, 0);
        reinterpret_cast<UnkEntryWriter_00833ba0*>(m_pQueue)->Commit();
        reinterpret_cast<Item_008334e0*>(m_pQueue)->EnqueueAll();
    }
}
