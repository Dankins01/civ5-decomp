// c5d-cflags: -/EHsc -/GL
#include <string.h>

// Constructor of an image control: two colours or scales of 1, the rest empty.
// src: GUESS (confidence: low)
struct Pair_006a5770
{
    Pair_006a5770(float fX, float fY) : m_fX(fX), m_fY(fY) {}  // src: GUESS (confidence: low)

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Quad_006a5770
{
    // src: GUESS (confidence: low)
    Quad_006a5770(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x00699990]
    PoolObject_00b22b20();
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b22b20();

    char m_ac04[0x80];
};

// src: GUESS (confidence: low)
class PoolObject_00b22fa0 : public PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x006a5770]
    PoolObject_00b22fa0();
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b22fa0();

    int m_i84;  // src: GUESS (confidence: low)
    Pair_006a5770 m_k88;  // src: GUESS (confidence: low)
    Pair_006a5770 m_k90;  // src: GUESS (confidence: low)
    Pair_006a5770 m_k98;  // src: GUESS (confidence: low)
    Pair_006a5770 m_ka0;  // src: GUESS (confidence: low)
    Pair_006a5770 m_ka8;  // src: GUESS (confidence: low)
    Pair_006a5770 m_kb0;  // src: GUESS (confidence: low)
    Pair_006a5770 m_kb8;  // src: GUESS (confidence: low)
    Pair_006a5770 m_kc0;  // src: GUESS (confidence: low)
    int m_aiParts[6][18];  // src: GUESS (confidence: low)
    void* m_pkTexture;  // src: GUESS (confidence: low)
};

PoolObject_00b22fa0::PoolObject_00b22fa0()
    : m_k88(0.0f, 0.0f),
      m_k90(1.0f, 1.0f),
      m_k98(1.0f, 1.0f),
      m_ka0(0.0f, 0.0f),
      m_ka8(0.0f, 0.0f),
      m_kb0(0.0f, 0.0f),
      m_kb8(0.0f, 0.0f),
      m_kc0(0.0f, 0.0f),
      m_pkTexture(0)
{
    memset(m_aiParts[0], 0, sizeof(m_aiParts[0]));
    memset(m_aiParts[1], 0, sizeof(m_aiParts[1]));
    memset(m_aiParts[2], 0, sizeof(m_aiParts[2]));
    memset(m_aiParts[3], 0, sizeof(m_aiParts[3]));
    memset(m_aiParts[4], 0, sizeof(m_aiParts[4]));
    memset(m_aiParts[5], 0, sizeof(m_aiParts[5]));
}
