// Rotates the owner's transform about the X axis.

// src: GUESS (confidence: low)
struct Transform_0084acd0
{
    // src: GUESS (confidence: low) [0x0084acd0]
    void RotateX(float fRadians);
};

// src: GUESS (confidence: low)
struct Owner_0055bcb0
{
    // src: GUESS (confidence: low) [0x0055bec0]
    void Rotate(float fRadians);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Transform_0084acd0 m_kTransform;
};

void Owner_0055bcb0::Rotate(float fRadians)
{
    m_kTransform.RotateX(fRadians);
}
