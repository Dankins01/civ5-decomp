// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// Particle emitter shape: a random point on an ellipsoid's surface (the emitter's size times
// its scale), and the direction out from the centre through it. One of the emitter shape
// functions next to 0x00807a90 (box) and 0x00807eb0 (cone); this part of the exe was compiled
// without optimization, so the local names decide their stack slots.

// src: LIB
extern "C" int rand(void);
// src: LIB
extern "C" double sin(double x);
// src: LIB
extern "C" double cos(double x);
// src: LIB
extern "C" double sqrt(double x);

// src: GUESS (confidence: low)
struct EmitterDesc_00807ce0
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
struct Emitter_00807ce0
{
    unsigned char m_pad00[0x164];
    // src: GUESS (confidence: low)
    EmitterDesc_00807ce0* m_desc;
    unsigned char m_pad168[0x1d0];
    // src: GUESS (confidence: low)
    float m_scaleX;
    // src: GUESS (confidence: low)
    float m_scaleY;
    // src: GUESS (confidence: low)
    float m_scaleZ;
};

// src: GUESS (confidence: medium) [0x00807ce0]
void EmitSpherePoint_00807ce0(Emitter_00807ce0* obj, float* outPos, float* outDir)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = obj->m_desc->m_sizeX * obj->m_scaleX;
    v12 = obj->m_desc->m_sizeY * obj->m_scaleY;
    v5 = obj->m_desc->m_sizeZ * obj->m_scaleZ;
    v2 = (float)((rand() % 100) * (double)0.01f * (double)3.1415927f);
    v10 = (float)((rand() % 100) * (double)0.01f * 2.0 * (double)3.1415927f);
    v11 = (float)sin(v10);
    v8 = (float)sin(v2);
    v6 = (float)cos(v10);
    v13 = (float)cos(v2);
    outPos[0] = v1 * v11 * v13;
    outPos[2] = v12 * v11 * v8;
    outPos[1] = v5 * v6;
    v3 = outPos[0];
    v9 = outPos[1];
    v4 = outPos[2];
    outDir[0] = v3;
    outDir[1] = v9;
    outDir[2] = v4;
    v7 = (float)sqrt(outDir[0] * outDir[0] + outDir[1] * outDir[1] + outDir[2] * outDir[2]);
    if (v7 != 0.0)
    {
        v7 = 1.0f / v7;
        outDir[0] = outDir[0] * v7;
        outDir[1] = outDir[1] * v7;
        outDir[2] = outDir[2] * v7;
    }
}
