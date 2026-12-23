// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL
// Constructor of a fluid made of particles: empties the grid that finds the neighbours and works out the weights.
#include <math.h>

// src: GUESS (confidence: low)
class IntValue_0081d740
{
public:
    // src: GUESS (confidence: low) [0x00468f70]
    IntValue_0081d740();

    int m_value;
};
// src: GUESS (confidence: low)
struct Vector2_005af000
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_005af000() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_005af000(float fX, float fY) : m_fX(fX), m_fY(fY) {}

    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
struct Vector3_005af000
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_005af000() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}

    float m_fX;
    float m_fY;
    float m_fZ;
};
// src: GUESS (confidence: low)
class Fluid_005af000
{
public:
    // src: GUESS (confidence: low) [0x005af000]
    Fluid_005af000();

    int m_ai000[16];
    int m_aiFirst[256];   // +0x040
    int m_aiCount[256];   // +0x440
    int m_i840;
    int m_i844;
    int m_i848;
    int m_i84c;
    int m_i850;
    int m_i854;
    int m_i858;
    int m_i85c;
    int m_i860;
    int m_i864;
    float m_f868;
    float m_f86c;
    float m_f870;
    float m_f874;
    float m_f878;
    float m_f87c;
    float m_f880;         // the weight of the density
    float m_f884;         // the weight of the pressure
    float m_f888;
    float m_f88c;
    int m_i890;
    int m_i894;
    int m_i898;
    int m_i89c;
    Vector2_005af000 m_kPull;  // +0x8a0
    Vector3_005af000 m_k8a8;
    Vector3_005af000 m_k8b4;
    Vector3_005af000 m_k8c0;
    Vector3_005af000 m_k8cc;
    Vector3_005af000 m_k8d8;
    Vector3_005af000 m_k8e4;
    int m_ai8f0[2];
    int m_i8f8;
    int m_i8fc;
    int m_i900;
    int m_i904;
    bool m_b908;
    bool m_b909;
    int m_i90c;
    int m_ai910[2];
    IntValue_0081d740 m_k918;
};

Fluid_005af000::Fluid_005af000()
{
    const float fReach = 60.0f;  // how far a particle reaches
    int i = 256;
    while (i != 0)
    {
        --i;
        m_aiFirst[i] = 0;
        m_aiCount[i] = 0;
    }
    m_f868 = 60.0f;
    m_i848 = 0;
    m_i854 = 0;
    m_i860 = 0;
    m_i85c = 0;
    m_i8f8 = 0;
    m_i8fc = 0;
    m_i900 = 0;
    m_i84c = 0;
    m_i850 = 0;
    m_i840 = 3;
    m_f87c = fReach * fReach;
    m_f880 = 315.0f / (64.0f * 3.14159f * pow(fReach, 9.0f));
    m_f884 = 15.0f / (3.14159f * pow(fReach, 6.0f));
    m_f888 = 80.0f;
    m_f86c = 1.0f;
    m_f88c = 0.00001f;
    m_f874 = 0.002f;
    m_kPull = Vector2_005af000(0.0f, 0.0f);
    m_i898 = 0;
    m_i89c = 0;
    m_b909 = false;
    m_i864 = 0;
    m_i894 = 0;
    m_i904 = 0;
    m_f870 = 5.0f;
    m_i90c = 1;
}
