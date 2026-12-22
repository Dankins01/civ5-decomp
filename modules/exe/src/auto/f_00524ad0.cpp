// src: GUESS (confidence: low)
class Queue_00524ad0 {
public:
    // src: GUESS (confidence: low) [0x00829030]
    void SetTexture(const char* szName, int iTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_00524ad0* g_pkQueue_00524ad0;

// src: GUESS (confidence: low)
class Water_00524ad0 {
public:
    // src: GUESS (confidence: low) [0x00524ad0]
    void Load();
private:
    // src: GUESS (confidence: low) [0x00524750]
    void LoadInner();
    int m_ai0[5];  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low)
};

void Water_00524ad0::Load()
{
    LoadInner();
    g_pkQueue_00524ad0->SetTexture("waterdepthcolor_new.dds", m_iTexture);
}
