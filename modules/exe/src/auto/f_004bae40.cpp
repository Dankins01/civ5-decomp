// c5d-cflags: -/EHsc -/GL
// Draws the view of the leaders when it is on, else clears the target.
// src: GUESS (confidence: low)
class View_004bae40
{
public:
    // src: GUESS (confidence: low) [0x00589370]
    void Draw(void* pkTarget, bool bSecond);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern class View_00567520 g_kView_00c27d00;
// src: GUESS (confidence: low)
class ResetState8cd490
{
public:
    // src: GUESS (confidence: low) [0x00833510]
    void Reset();
};
// src: GUESS (confidence: low)
class UnkEntryWriter_00833ba0
{
public:
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
struct Item_008334e0
{
public:
    // src: GUESS (confidence: low) [0x008334e0]
    void EnqueueAll();
};
// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    __forceinline BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ),
        w(fW) {};  // src: GUESS (confidence: low)
    __forceinline BatchVec4_008337a0(const BatchVec4_008337a0& k) : x(k.x), y(k.y), z(k.z),
        w(k.w) {};  // src: GUESS (confidence: low)
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DrawBatchQueue_008337a0
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(void* pFirst, unsigned int uiSecond, unsigned int uiThird, void* pKind, void* pName,
                            BatchVec4_008337a0 kColour,
                            float fSortKey, bool bFirst, bool bSecond, unsigned int uiLast);
};
// src: GUESS (confidence: low)
class Task_004bae40
{
public:
    virtual void V00();
    virtual void V01();
    // src: GUESS (confidence: low) [0x004bae40]
    virtual void Draw(void* pkTarget);
    __forceinline bool HasView() const { return m_bView; }  // src: GUESS (confidence: low)
    __forceinline bool IsSecond() const { return m_bSecond; }  // src: GUESS (confidence: low)
    char m_ac004[0x718 - 4];
    unsigned int m_uiUnknownA : 9;   // +0x718
    unsigned int m_bView : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiUnknownB : 2;
    unsigned int m_bSecond : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiUnknownC : 19;
    DrawBatchQueue_008337a0* m_pkQueue;  // +0x71c, src: GUESS (confidence: low)
};
void Task_004bae40::Draw(void* pkTarget)
{
    if (HasView())
    {
        ((View_004bae40&)g_kView_00c27d00).Draw(pkTarget, IsSecond());
        return;
    }
    ((ResetState8cd490*)m_pkQueue)->Reset();
    m_pkQueue->BeginBatch(pkTarget, 0, 9, (void*)4, "Clear", BatchVec4_008337a0(0.5f, 0.5f, 0.5f, 1.0f), 1.0f, false,
                          false, 0);
    ((UnkEntryWriter_00833ba0*)m_pkQueue)->Commit();
    ((Item_008334e0*)m_pkQueue)->EnqueueAll();
}
