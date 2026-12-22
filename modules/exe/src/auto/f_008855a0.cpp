// src: GUESS (confidence: low)
class Resource_008855a0 {
public:
    // src: GUESS (confidence: low) [0x008855a0]
    void Register();
private:
    int m_ai0[6];  // src: GUESS (confidence: low)
    unsigned char m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_008855a0 {
public:
    // src: GUESS (confidence: low) [0x0086c310]
    void Add(Resource_008855a0* pkResource);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008855a0* g_pkEngine_008855a0;

void Resource_008855a0::Register()
{
    g_pkEngine_008855a0->Add(this);
    m_uiFlags |= 0x40;
}
