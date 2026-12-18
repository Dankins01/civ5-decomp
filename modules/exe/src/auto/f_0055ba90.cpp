// Forwards to the object held at +4.

// src: GUESS (confidence: low) [0x0084a8e0]
class Host_008e4940
{
public:
    // src: GUESS (confidence: low) [0x0084a8e0]
    void SetXY(float x, float y);
};

// src: GUESS (confidence: low) [0x0055ba90]
class HostOwner_0055ba90
{
public:
    // src: GUESS (confidence: low) [0x0055ba90]
    void SetXY(float x, float y);

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    Host_008e4940 m_host;
};

void HostOwner_0055ba90::SetXY(float x, float y)
{
    m_host.SetXY(x, y);
}
