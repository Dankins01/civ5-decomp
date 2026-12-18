// Forwards to the object held at +4.

// src: GUESS (confidence: low) [0x0084a900]
class Scaled_008e4960
{
public:
    // src: GUESS (confidence: low) [0x0084a900]
    void SetScale(float x, float y);
};

// src: GUESS (confidence: low) [0x0055bab0]
class HostOwner_0055bab0
{
public:
    // src: GUESS (confidence: low) [0x0055bab0]
    void SetScale(float x, float y);

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    Scaled_008e4960 m_host;
};

void HostOwner_0055bab0::SetScale(float x, float y)
{
    m_host.SetScale(x, y);
}
