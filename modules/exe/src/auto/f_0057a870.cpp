// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the buffer with the four corners of a square that fills the screen, each with its place in the texture.

// src: GUESS (confidence: low)
struct Vec3_0057a870
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057a870(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}

    float m_fX;
    float m_fY;
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Vec2_0057a870
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0057a870(float fX, float fY) : m_fX(fX), m_fY(fY) {}

    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
struct Corner_0057a870
{
    Vec3_0057a870 m_kPlace;
    Vec3_0057a870 m_kNormal;
    Vec2_0057a870 m_kTexture;
};

// src: GUESS (confidence: low)
class Buffers_0057a870
{
public:
    // src: GUESS (confidence: low) [0x0082c180]
    int Create(int i1, int iCorners, int i3, int i4);
    // src: GUESS (confidence: low) [0x00824d80]
    Corner_0057a870* Lock(int iBuffer, int i2);
    // src: GUESS (confidence: low) [0x00824dc0]
    void Unlock(int iBuffer, int i2, int i3);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Buffers_0057a870* g_pkBuffers_0057a870;

// src: GUESS (confidence: low)
class Square_0057a870
{
public:
    // src: GUESS (confidence: low) [0x0057a870]
    void MakeCorners();

    int m_ai00[18];
    int m_iBuffer;  // +0x48
};

void Square_0057a870::MakeCorners()
{
    m_iBuffer = g_pkBuffers_0057a870->Create(1, 4, 0, 0);
    Corner_0057a870* pkCorners = g_pkBuffers_0057a870->Lock(m_iBuffer, 0);
    pkCorners[0].m_kPlace = Vec3_0057a870(1.0f, 1.0f, 0.0f);
    pkCorners[0].m_kTexture = Vec2_0057a870(1.0f, 0.0f);
    pkCorners[1].m_kPlace = Vec3_0057a870(-1.0f, 1.0f, 0.0f);
    pkCorners[1].m_kTexture = Vec2_0057a870(0.0f, 0.0f);
    pkCorners[2].m_kPlace = Vec3_0057a870(1.0f, -1.0f, 0.0f);
    pkCorners[2].m_kTexture = Vec2_0057a870(1.0f, 1.0f);
    pkCorners[3].m_kPlace = Vec3_0057a870(-1.0f, -1.0f, 0.0f);
    pkCorners[3].m_kTexture = Vec2_0057a870(0.0f, 1.0f);
    pkCorners[0].m_kNormal = Vec3_0057a870(1.0f, 1.0f, 0.0f);
    pkCorners[1].m_kNormal = Vec3_0057a870(-1.0f, 1.0f, 0.0f);
    pkCorners[2].m_kNormal = Vec3_0057a870(1.0f, -1.0f, 0.0f);
    pkCorners[3].m_kNormal = Vec3_0057a870(-1.0f, -1.0f, 0.0f);
    g_pkBuffers_0057a870->Unlock(m_iBuffer, 0, 0);
}
