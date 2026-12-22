// c5d-cflags: -/EHsc -/GL
#include <string.h>
// src: GUESS (confidence: low)
class Base_00571fb0 {
public:
    // src: GUESS (confidence: low) [0x00566e30]
    Base_00571fb0();
    char m_ac00[0x1418];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_00571fb0 {
    Vector_00571fb0() : m_pvData(0), m_uiSize(0), m_uiCapacity(0) {}
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_00571fb0 {
    State_00571fb0()
    {
        m_ai00[0] = 0;
        m_ai00[1] = 0;
        m_ai00[2] = 0;
        m_ai00[3] = 0;
    }
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00571fb0 : public Base_00571fb0 {
public:
    // src: GUESS (confidence: low) [0x00571fb0]
    Renderer_00571fb0();
    Vector_00571fb0 m_kGroups;  // src: GUESS (confidence: low)
    char m_ac0c[0x1d0];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    State_00571fb0 m_kState;  // src: GUESS (confidence: low)
    int m_aiCounts[22];  // src: GUESS (confidence: low)
};
Renderer_00571fb0::Renderer_00571fb0()
{
    m_iMode = 2;
    for (int i = 0; i < 22; ++i)
        m_aiCounts[i] = 0;
}
