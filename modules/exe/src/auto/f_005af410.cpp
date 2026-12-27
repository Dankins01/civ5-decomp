// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes four particles that are kept side by side apart, and adds each that has a size to one list to be drawn.

// src: GUESS (confidence: low)
struct Vec3_005af410
{
    __forceinline Vec3_005af410() {}
    __forceinline Vec3_005af410(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Vec2_005af410
{
    __forceinline Vec2_005af410() {}
    __forceinline Vec2_005af410(float fX, float fY) : x(fX), y(fY) {}
    float x;
    float y;
};
// src: GUESS (confidence: low)
struct Packet_005af410
{
    float m_afX[4];
    float m_afY[4];        // +0x10
    float m_afZ[4];        // +0x20
    float m_afSize[4];     // +0x30
    float m_afTurn[4];     // +0x40
    float m_af50[4];
    float m_afU[4];        // +0x60
    float m_afV[4];        // +0x70
    float m_af80[4];
    float m_af90[4];
    unsigned int m_auiColour[4];  // +0xa0
};
// src: GUESS (confidence: low)
struct Particle_005af410
{
    Vec3_005af410 m_kPosition;
    Vec2_005af410 m_kPicture;  // +0x0c
    float m_fSize;             // +0x14
    float m_fTurn;             // +0x18
    float m_f1c;
    float m_f20;
    unsigned int m_uiColour;   // +0x24
    int m_ai28[22];
};
// src: GUESS (confidence: low)
class ParticleLists_005af410
{
public:
    // src: GUESS (confidence: low) [0x005af410]
    void Add(const Packet_005af410& kPacket, int iList);

    int m_ai00[16];
    Particle_005af410* m_apkParticles[256];  // +0x40
    int m_aiCounts[256];                     // +0x440
};

void ParticleLists_005af410::Add(const Packet_005af410& kPacket, int iList)
{
    Particle_005af410* pkParticles = m_apkParticles[iList];
    for (int i = 0; i < 4; ++i)
    {
        if (kPacket.m_afSize[i] != 0.0f)
        {
            pkParticles[m_aiCounts[iList]].m_kPosition =
                Vec3_005af410(kPacket.m_afX[i], kPacket.m_afY[i], kPacket.m_afZ[i]);
            pkParticles[m_aiCounts[iList]].m_kPicture = Vec2_005af410(kPacket.m_afU[i], kPacket.m_afV[i]);
            pkParticles[m_aiCounts[iList]].m_fSize = kPacket.m_afSize[i];
            pkParticles[m_aiCounts[iList]].m_fTurn = kPacket.m_afTurn[i];
            pkParticles[m_aiCounts[iList]].m_f1c = kPacket.m_af80[i];
            pkParticles[m_aiCounts[iList]].m_f20 = kPacket.m_af90[i];
            pkParticles[m_aiCounts[iList]].m_uiColour = kPacket.m_auiColour[i];
            ++m_aiCounts[iList];
        }
    }
}
