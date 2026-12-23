// src: GUESS (confidence: low) [0x0056bc30]
void Begin_005853d0();
// src: GUESS (confidence: low) [0x00569d50]
void End_005853d0();
// src: GUESS (confidence: low)
class Item_005853d0 {
public:
    // src: GUESS (confidence: low) [0x005792b0]
    void Update(float fTime);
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
    // src: GUESS (confidence: low) [0x005678c0]
    void Advance(float fTime);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_005853d0 {
public:
    // src: GUESS (confidence: low) [0x0056e5a0]
    void Advance(float fTime);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_005853d0 {
public:
    void UpdateAll(float fTime);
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
// src: GUESS (confidence: low) [0x005853d0]
void View_005853d0::UpdateAll(float fTime)
{
    Begin_005853d0();
    for (Item_005853d0** ppkItem = m_kItems.begin(); ppkItem != m_kItems.end(); ++ppkItem)
        (*ppkItem)->Update(fTime);
    m_kTimer.Advance(fTime);
    m_kScene.Advance(fTime);
    m_fTime += fTime;
    End_005853d0();
}
