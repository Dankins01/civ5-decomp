// Forwards to the host object held at +4.

// src: GUESS (confidence: low)
struct Vec3_008e49d0;

// src: GUESS (confidence: low) [0x008e49d0]
class Host_008e49d0
{
public:
    // src: GUESS (confidence: low) [0x0084a970]
    void GetVec(Vec3_008e49d0* out) const;
};

// src: GUESS (confidence: low) [0x0055ba60]
class HostOwner_0055ba60
{
public:
    // src: GUESS (confidence: low) [0x0055ba60]
    void GetVec(Vec3_008e49d0* out) const;

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    Host_008e49d0 m_host;
};

void HostOwner_0055ba60::GetVec(Vec3_008e49d0* out) const
{
    m_host.GetVec(out);
}
