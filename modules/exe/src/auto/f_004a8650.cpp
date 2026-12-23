// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Constructor of the settings: two flags on, the game options built, everything else cleared.
#include <string.h>

// src: GUESS (confidence: low)
struct GameOptions_004a8540
{
    // src: GUESS (confidence: low) [0x004a8540]
    GameOptions_004a8540();

    // src: GUESS (confidence: low)
    char m_ac[0x780];
};
// src: GUESS (confidence: low)
struct Flag_004a8650
{
    // src: GUESS (confidence: low)
    Flag_004a8650() : m_bOn(true) {}

    // src: GUESS (confidence: low)
    bool m_bOn;
    // src: GUESS (confidence: low)
    int m_i04;
};

// src: GUESS (confidence: low)
class Settings_004a8650
{
public:
    // src: GUESS (confidence: low) [0x004a8650]
    Settings_004a8650();

    // src: GUESS (confidence: low)
    int m_ai00[0x20];
    // src: GUESS (confidence: low)
    int m_ai80[0x20];
    // src: GUESS (confidence: low)
    int m_ai100[8];
    // src: GUESS (confidence: low)
    int m_ai120[8];
    // src: GUESS (confidence: low)
    int m_ai140[8];
    // src: GUESS (confidence: low)
    Flag_004a8650 m_k160;
    // src: GUESS (confidence: low)
    Flag_004a8650 m_k168;
    // src: GUESS (confidence: low)
    GameOptions_004a8540 m_kOptions;
};

Settings_004a8650::Settings_004a8650()
{
    memset(m_ai00, 0, sizeof(m_ai00));
    memset(m_ai80, 0, sizeof(m_ai80));
    memset(m_ai140, 0, sizeof(m_ai140));
    memset(m_ai100, 0, sizeof(m_ai100));
    memset(m_ai120, 0, sizeof(m_ai120));
}
