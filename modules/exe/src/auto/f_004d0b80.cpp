// Queues the pass that clears the screen when it is on, then lets the scene draw.
// src: EXE [0x0094ee8c]
extern const char g_szClear_0094ee8c[];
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
class Scene_0051af10
{
public:
    // src: GUESS (confidence: low) [0x0051af10]
    void Update();
};
// src: GUESS (confidence: low)
class Pool_005208d0;
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_005208d0 g_kObject_00b9bb90;
// src: GUESS (confidence: low)
class Mode_004d0b80
{
public:
    // src: GUESS (confidence: low) [0x004d0b80]
    void Draw(int iTarget);

    // src: GUESS (confidence: low)
    char m_ac00[0x14];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
    // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pkQueue;
    // src: GUESS (confidence: low)
    float m_fBright;
};

// src: GUESS (confidence: low) [0x004d0b80]
void Mode_004d0b80::Draw(int iTarget)
{
    if (m_uiFlags & 1)
    {
        const float fGrey = m_fBright * 0.33f;
        m_pkQueue->BeginBatch((void*)iTarget, 8, 0, (void*)6, (void*)g_szClear_0094ee8c, BatchVec4_008337a0(fGrey,
                fGrey, fGrey, 0.0f), 1.0f, false, false, 0);
        ((Item_008334c0*)m_pkQueue)->Enqueue(((UnkEntryWriter_00833ba0*)m_pkQueue)->Commit());
    }
    ((Scene_0051af10&)g_kObject_00b9bb90).Update();
}
