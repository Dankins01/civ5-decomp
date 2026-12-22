// c5d-cflags: -/EHsc -/GL
#include <string.h>
// src: GUESS (confidence: low)
class Base_005c50f0 {
public:
    // src: GUESS (confidence: low) [0x00561cf0]
    Base_005c50f0();
    char m_ac00[0x13ec];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_005c50f0 {
    Vector_005c50f0() : m_pvData(0), m_uiSize(0), m_uiCapacity(0) {}
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_005c50f0 {
    State_005c50f0()
    {
        m_ai00[0] = 0;
        m_ai00[1] = 0;
        m_ai00[2] = 0;
        m_ai00[3] = 0;
    }
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_005c50f0 : public Base_005c50f0 {
public:
    // src: GUESS (confidence: low) [0x005c50f0]
    Renderer_005c50f0();
    Vector_005c50f0 m_kGroups;  // src: GUESS (confidence: low)
    char m_ac0c[0x1d0];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    State_005c50f0 m_kState;  // src: GUESS (confidence: low)
    int m_aiCounts[22];  // src: GUESS (confidence: low)
};
Renderer_005c50f0::Renderer_005c50f0()
{
    m_iMode = 2;
    for (int i = 0; i < 22; ++i)
        m_aiCounts[i] = 0;
}
