// Constructor of a pooled object holding a scale, two ranges that start inverted (minimum at
// the top of the range, maximum at the bottom) and six cleared values.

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
class Object_006c5440 : public PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x006c5440]
    Object_006c5440();
    // src: GUESS (confidence: low)
    virtual ~Object_006c5440();

    // src: GUESS (confidence: low)
    float m_fScale;     // +0x84
    // src: GUESS (confidence: low)
    float m_f88;        // +0x88
    // src: GUESS (confidence: low)
    float m_fMinX;      // +0x8c
    // src: GUESS (confidence: low)
    float m_fMaxX;      // +0x90
    // src: GUESS (confidence: low)
    float m_fMinY;      // +0x94
    // src: GUESS (confidence: low)
    float m_fMaxY;      // +0x98
    // src: GUESS (confidence: low)
    float m_af9c[6];    // +0x9c
};

Object_006c5440::Object_006c5440()
{
    m_fScale = 1.0f;
    m_f88 = 0.0f;
    m_fMinX = 32766.0f;
    m_fMaxX = -32766.0f;
    m_fMinY = 32766.0f;
    m_fMaxY = -32766.0f;
    m_af9c[0] = 0.0f;
    m_af9c[1] = 0.0f;
    m_af9c[2] = 0.0f;
    m_af9c[3] = 0.0f;
    m_af9c[4] = 0.0f;
    m_af9c[5] = 0.0f;
}