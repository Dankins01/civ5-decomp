// src: GUESS (confidence: low)
class Resource_0087fa60 {
public:
    // src: GUESS (confidence: low) [0x0087fa60]
    void Unregister();
private:
    int m_ai0[6];  // src: GUESS (confidence: low)
    unsigned char m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_0087fa60 {
public:
    // src: GUESS (confidence: low) [0x0086c420]
    void Remove(Resource_0087fa60* pkResource);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0087fa60* g_pkEngine_0087fa60;

void Resource_0087fa60::Unregister()
{
    if (m_uiFlags & 0x40)
        g_pkEngine_0087fa60->Remove(this);
    m_uiFlags &= ~0x40;
}
