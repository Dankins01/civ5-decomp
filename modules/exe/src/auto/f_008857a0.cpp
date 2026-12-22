// src: GUESS (confidence: low)
class Resource_008857a0 {
public:
    // src: GUESS (confidence: low) [0x008857a0]
    void Unregister();
private:
    int m_ai0[6];  // src: GUESS (confidence: low)
    unsigned char m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_008857a0 {
public:
    // src: GUESS (confidence: low) [0x0086c350]
    void Remove(Resource_008857a0* pkResource);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008857a0* g_pkEngine_008857a0;

void Resource_008857a0::Unregister()
{
    if (m_uiFlags & 0x40)
        g_pkEngine_008857a0->Remove(this);
    m_uiFlags &= ~0x40;
}
