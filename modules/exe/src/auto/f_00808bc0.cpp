// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// Particle emitter shape: the position is the emitter's origin, and the direction is a random
// point on a disc (random angle, random fraction of the emitter's radius) lifted 10 units up,
// normalised. One of the emitter shape functions next to 0x008089d0; this part of the exe
// was compiled without optimization, so the local names decide their stack slots.

// src: LIB
extern "C" int rand(void);
// src: LIB
extern "C" double sin(double x);
// src: LIB
extern "C" double cos(double x);
// src: LIB
extern "C" double sqrt(double x);

// src: GUESS (confidence: low)
struct EmitterDesc_00808bc0
{
    unsigned char m_pad00[0xe0];
    // src: GUESS (confidence: low)
    float m_radius;
};

// src: GUESS (confidence: low)
struct Emitter_00808bc0
{
    unsigned char m_pad00[0x164];
    // src: GUESS (confidence: low)
    EmitterDesc_00808bc0* m_desc;
};

// src: GUESS (confidence: low) [0x00808bc0]
void EmitFountainPoint_00808bc0(Emitter_00808bc0* obj, float* outPos, float* outDir)
{
    float v1, v2, v3, v4, v5, v6;

    outPos[0] = 0.0f;
    outPos[1] = 0.0f;
    outPos[2] = 0.0f;
    v2 = (float)((rand() % 100) * (double)0.01f * 2.0 * (double)3.1415927f);
    v1 = (float)((rand() % 100) * (double)0.01f * obj->m_desc->m_radius);
    v6 = (float)cos(v2) * v1;
    v3 = (float)sin(v2) * v1;
    v4 = 10.0f;
    outDir[0] = v6;
    outDir[1] = v4;
    outDir[2] = v3;
    v5 = (float)sqrt(outDir[0] * outDir[0] + outDir[1] * outDir[1] + outDir[2] * outDir[2]);
    if (v5 != 0.0)
    {
        v5 = 1.0f / v5;
        outDir[0] = outDir[0] * v5;
        outDir[1] = outDir[1] * v5;
        outDir[2] = outDir[2] * v5;
    }
}
