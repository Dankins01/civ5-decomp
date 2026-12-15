// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// Particle emitter shape: a random point inside an elliptic cylinder (random radius fraction,
// angle and height, the emitter's size times its scale), and the direction out from the axis
// base through it. One of the emitter shape functions next to 0x00808110 (cylinder side);
// this part of the exe was compiled without optimization, so the local names decide their
// stack slots.

// src: LIB
extern "C" int rand(void);
// src: LIB
extern "C" double sin(double x);
// src: LIB
extern "C" double cos(double x);
// src: LIB
extern "C" double sqrt(double x);

// src: GUESS (confidence: low)
struct EmitterDesc_008089d0
{
    unsigned char m_pad00[0xd4];
    // src: GUESS (confidence: low)
    float m_sizeX;
    // src: GUESS (confidence: low)
    float m_sizeY;
    // src: GUESS (confidence: low)
    float m_sizeZ;
};

// src: GUESS (confidence: low)
struct Emitter_008089d0
{
    unsigned char m_pad00[0x164];
    // src: GUESS (confidence: low)
    EmitterDesc_008089d0* m_desc;
    unsigned char m_pad168[0x1d0];
    // src: GUESS (confidence: low)
    float m_scaleX;
    // src: GUESS (confidence: low)
    float m_scaleY;
    // src: GUESS (confidence: low)
    float m_scaleZ;
};

// src: GUESS (confidence: medium) [0x008089d0]
void EmitCylinderVolumePoint_008089d0(Emitter_008089d0* obj, float* outPos, float* outDir)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v5 = (float)((rand() % 100) * (double)0.01f * obj->m_desc->m_sizeX * obj->m_scaleX);
    v8 = (float)((rand() % 100) * (double)0.01f * obj->m_desc->m_sizeZ * obj->m_scaleZ);
    v9 = (float)((rand() % 100) * (double)0.01f * obj->m_desc->m_sizeY * obj->m_scaleY);
    v4 = (float)((rand() % 100) * (double)0.01f * v9);
    v1 = (float)((rand() % 100) * (double)0.01f * 2.0 * (double)3.1415927f);
    v11 = (float)sin(v1);
    v6 = (float)cos(v1);
    outPos[0] = v5 * v6;
    outPos[2] = v8 * v11;
    outPos[1] = v4;
    v3 = outPos[0];
    v2 = outPos[1];
    v10 = outPos[2];
    outDir[0] = v3;
    outDir[1] = v2;
    outDir[2] = v10;
    v7 = (float)sqrt(outDir[0] * outDir[0] + outDir[1] * outDir[1] + outDir[2] * outDir[2]);
    if (v7 != 0.0)
    {
        v7 = 1.0f / v7;
        outDir[0] = outDir[0] * v7;
        outDir[1] = outDir[1] * v7;
        outDir[2] = outDir[2] * v7;
    }
}
