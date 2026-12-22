// src: GUESS (confidence: low)
struct Property_007ab490 {
    const char* m_szName;  // src: GUESS (confidence: low)
    const char* m_szType;  // src: GUESS (confidence: low)
    float m_fMin;  // src: GUESS (confidence: low)
    float m_fMax;  // src: GUESS (confidence: low)
    int m_ai10[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b28178]
extern Property_007ab490 g_akProperties_007ab490[15];

// src: GUESS (confidence: low)
class Sender_007ab490 {
public:
    // src: GUESS (confidence: low) [0x007ab490]
    void SendProperties();
private:
    // src: GUESS (confidence: low) [0x007ab010]
    void Send(const char* szEvent, const char* const& szName, const char* const& szType, const float& fMin, const float& fMax);
};

void Sender_007ab490::SendProperties()
{
    const Property_007ab490* pkProperty = g_akProperties_007ab490;
    for (int i = 0; i < 15; ++i, ++pkProperty)
        Send("AddFormationProperty", pkProperty->m_szName, pkProperty->m_szType, pkProperty->m_fMin, pkProperty->m_fMax);
}
