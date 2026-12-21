// Constructor of a pooled object with four scale factors, all starting at 1.

// src: GUESS (confidence: low)
class PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x00699990]
    PoolObject_00b22b20();
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b22b20();

    char m_pad04[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00697e20 : public PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x00697e20]
    Object_00697e20();
    // src: GUESS (confidence: low) [0x00697e60]
    virtual ~Object_00697e20();

    // src: GUESS (confidence: low)
    float m_afScale[4];  // +0x84
};

Object_00697e20::Object_00697e20()
{
    m_afScale[0] = 1.0f;
    m_afScale[1] = 1.0f;
    m_afScale[2] = 1.0f;
    m_afScale[3] = 1.0f;
}