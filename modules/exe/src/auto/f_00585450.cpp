// Fades everything in a view to a level: its items, its timer and its scene.
// src: GUESS (confidence: low) [0x0056bc30]
void Begin_005853d0();
// src: GUESS (confidence: low) [0x00569d50]
void End_005853d0();
// src: GUESS (confidence: low)
class Item_005853d0 {
public:
    // src: GUESS (confidence: low) [0x005790c0]
    void Fade(float fLevel, bool bAtOnce);
};
// src: GUESS (confidence: low)
struct Vector_005853d0 {
    Item_005853d0** begin() { return m_ppkItems; }
    Item_005853d0** end() { return m_ppkItems + m_uiCount; }
    Item_005853d0** m_ppkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Timer_005853d0 {
public:
    // src: GUESS (confidence: low) [0x00567e60]
    void SetLevel(float fLevel, bool bAtOnce);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_005853d0 {
public:
    // src: GUESS (confidence: low) [0x0056e380]
    void SetLevel(float fLevel, bool bAtOnce);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_005853d0 {
public:
    void FadeAll(float fLevel, bool bAtOnce);
private:
    int m_ai00[3];  // src: GUESS (confidence: low)
    Vector_005853d0 m_kItems;  // src: GUESS (confidence: low)
    int m_ai18[2];  // src: GUESS (confidence: low)
    Scene_005853d0 m_kScene;  // src: GUESS (confidence: low)
    int m_ai24[323];  // src: GUESS (confidence: low)
    Timer_005853d0 m_kTimer;  // src: GUESS (confidence: low)
    int m_ai534[222];  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00585450]
void View_005853d0::FadeAll(float fLevel, bool bAtOnce)
{
    Begin_005853d0();
    for (Item_005853d0** ppkItem = m_kItems.begin(); ppkItem != m_kItems.end(); ++ppkItem)
        (*ppkItem)->Fade(fLevel, bAtOnce);
    m_kTimer.SetLevel(fLevel, bAtOnce);
    m_kScene.SetLevel(fLevel, bAtOnce);
    if (bAtOnce)
        m_fTime = 0.0f;
    End_005853d0();
}
