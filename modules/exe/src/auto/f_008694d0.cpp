// src: GUESS (confidence: low)
class Queue_008694d0 {
public:
    // src: GUESS (confidence: low) [0x00829260]
    void SetTarget(int iSlot, int iTexture);
    // src: GUESS (confidence: low) [0x00829030]
    void SetTexture(int iSlot, int iTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_008694d0* g_pkQueue_008694d0;

// src: GUESS (confidence: low)
class Texture_008694d0 {
public:
    // src: GUESS (confidence: low) [0x008694d0]
    void Use(int iSlot);
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low)
    bool m_bTarget;  // src: GUESS (confidence: low)
};

void Texture_008694d0::Use(int iSlot)
{
    if (m_bTarget)
        g_pkQueue_008694d0->SetTarget(iSlot, m_iTexture);
    else
        g_pkQueue_008694d0->SetTexture(iSlot, m_iTexture);
}
