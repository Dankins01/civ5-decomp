// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Appends one 0x80-byte entry (position, texture coordinates, two floats and a value) to a batch.

// src: GUESS (confidence: low)
struct Vector3_005aeef0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
struct Vector2_005aeef0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct BatchEntry_005aeef0
{
    // src: GUESS (confidence: low)
    Vector3_005aeef0 m_kPosition;   // +0x0
    // src: GUESS (confidence: low)
    Vector2_005aeef0 m_kTexCoord;   // +0xc
    // src: GUESS (confidence: low)
    float m_fSize;                  // +0x14
    char m_pad18[4];
    // src: GUESS (confidence: low)
    float m_fRotation;              // +0x1c
    char m_pad20[4];
    // src: GUESS (confidence: low)
    unsigned int m_uiColor;         // +0x24
    char m_pad28[0x58];
};

// src: GUESS (confidence: low)
class Batch_005aeef0
{
public:
    // src: GUESS (confidence: low) [0x005aeef0]
    void Add(const Vector3_005aeef0& kPosition, const Vector2_005aeef0& kTexCoord, float fSize, float fRotation, unsigned int uiColor);

    char m_pad000[0x40];
    // src: GUESS (confidence: low)
    BatchEntry_005aeef0* m_pEntries;    // +0x40
    char m_pad044[0x3fc];
    // src: GUESS (confidence: low)
    int m_iCount;                       // +0x440
};

void Batch_005aeef0::Add(const Vector3_005aeef0& kPosition, const Vector2_005aeef0& kTexCoord, float fSize, float fRotation, unsigned int uiColor)
{
    m_pEntries[m_iCount].m_kPosition = kPosition;
    m_pEntries[m_iCount].m_kTexCoord = kTexCoord;
    m_pEntries[m_iCount].m_fSize = fSize;
    m_pEntries[m_iCount].m_fRotation = fRotation;
    m_pEntries[m_iCount].m_uiColor = uiColor;
    ++m_iCount;
}
