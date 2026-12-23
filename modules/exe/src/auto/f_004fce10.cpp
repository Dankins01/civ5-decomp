// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
#include <string.h>
// src: GUESS (confidence: low)
class Settings_004fce10 {
public:
    // src: GUESS (confidence: low) [0x004fc960]
    Settings_004fce10();
    int m_ai00[220];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class First_004fce10 {
public:
    // src: GUESS (confidence: low) [0x00850fb0]
    First_004fce10();
    int m_ai00[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tuning_004fce10 {
public:
    Tuning_004fce10();
private:
    int m_ai000[32];  // src: GUESS (confidence: low)
    int m_ai080[32];  // src: GUESS (confidence: low)
    int m_ai100[16];  // src: GUESS (confidence: low)
    float m_f140;  // src: GUESS (confidence: low)
    float m_f144;  // src: GUESS (confidence: low)
    int m_i148;  // src: GUESS (confidence: low)
    int m_i14C;  // src: GUESS (confidence: low)
    Settings_004fce10 m_kSettings;  // src: GUESS (confidence: low)
    First_004fce10 m_kFirst;  // src: GUESS (confidence: low)
};
Tuning_004fce10::Tuning_004fce10()
    : m_f140(1.0f), m_f144(0.0f), m_i148(2), m_i14C(0)
{
    memset(m_ai000, 0, sizeof(m_ai000));
    memset(m_ai080, 0, sizeof(m_ai080));
    for (int i = 0; i < 16; ++i)
        m_ai100[i] = 0;
}
