// Returns the texture transform at +0xa7c, creating it on first use.

// src: GUESS (confidence: low) [0x0087dfb0]
class TexTransform_0087dfb0;

// src: GUESS (confidence: low) [0x0087e170]
TexTransform_0087dfb0* CreateTexTransform_0087e170();

// src: GUESS (confidence: low) [0x0086c4a0]
class TexTransformOwner_0086c4a0
{
public:
    // src: GUESS (confidence: low) [0x0086c4a0]
    TexTransform_0087dfb0* GetTexTransform();

    // src: GUESS (confidence: low)
    char m_pad000[0xa7c];
    // src: GUESS (confidence: low)
    TexTransform_0087dfb0* m_pTexTransform;
};

TexTransform_0087dfb0* TexTransformOwner_0086c4a0::GetTexTransform()
{
    if (!m_pTexTransform)
        m_pTexTransform = CreateTexTransform_0087e170();
    return m_pTexTransform;
}
