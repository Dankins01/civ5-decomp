// src: GUESS (confidence: low)
class Resource_0087f880 {
public:
    // src: GUESS (confidence: low) [0x0087f880]
    void Register();
private:
    int m_ai0[6];  // src: GUESS (confidence: low)
    unsigned char m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_0087f880 {
public:
    // src: GUESS (confidence: low) [0x0086c3e0]
    void Add(Resource_0087f880* pkResource);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0087f880* g_pkEngine_0087f880;

void Resource_0087f880::Register()
{
    g_pkEngine_0087f880->Add(this);
    m_uiFlags |= 0x40;
}
