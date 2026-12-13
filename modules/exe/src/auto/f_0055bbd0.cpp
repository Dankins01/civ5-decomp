// src: GUESS (confidence: low)
struct Vec3_008e49d0
{
    float x, y, z;
};

// src: GUESS (confidence: low)
struct Vec4_0055bbd0
{
    Vec3_008e49d0 xyz;
    float w;
};

// src: GUESS (confidence: low)
class Host_008e49d0
{
public:
    // src: GUESS (confidence: low) [0x0084a970]
    void GetVec(Vec3_008e49d0* out) const;
};

// src: GUESS (confidence: low)
class Node_0055bbd0
{
public:
    void GetPosition(Vec4_0055bbd0* out) const;

    int m_00;
    Host_008e49d0 m_host;
    char m_pad[0xfc - 5];
    float m_w;
};

// src: GUESS (confidence: low) [0x0055bbd0]
void Node_0055bbd0::GetPosition(Vec4_0055bbd0* out) const
{
    if (out)
    {
        out->w = m_w;
        m_host.GetVec(&out->xyz);
    }
}
