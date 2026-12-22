// c5d-cflags: -/GL
// Sets a control's name: keeps the name's checksum and a flag that says there is one, then registers the control.
#include <string.h>

// src: GUESS (confidence: low)
class Crc32_00699e70
{
public:
    // src: GUESS (confidence: medium) [0x0047e030]
    unsigned int Update(const unsigned char* pData, unsigned int uiBytes, unsigned int uiSeed) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00699e70 g_kCrc32_00699e70;

// src: GUESS (confidence: low)
class Control_00699e70;

// src: GUESS (confidence: low)
class ControlTable_00699e70
{
public:
    // src: GUESS (confidence: low) [0x0067b2d0]
    void Register(Control_00699e70* pControl);
};
// src: GUESS (confidence: low)
struct State_00699e70
{
    char m_pad00[0x28];
    ControlTable_00699e70 m_kControls;  // +0x28, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern State_00699e70* g_pState_00699e70;

// src: GUESS (confidence: low)
class Control_00699e70
{
public:
    // src: GUESS (confidence: low) [0x00699e70]
    void SetName(const char* szName);
    char m_pad00[0x40];
    unsigned int m_uiFlags;     // +0x40, src: GUESS (confidence: low)
    int m_44;
    unsigned int m_uiNameHash;  // +0x48, src: GUESS (confidence: low)
};

void Control_00699e70::SetName(const char* szName)
{
    if (szName == 0)
    {
        m_uiFlags &= ~0x4000u;
        m_uiNameHash = 0;
    }
    else
    {
        m_uiFlags |= 0x4000;
        m_uiNameHash = g_kCrc32_00699e70.Update((const unsigned char*)szName, strlen(szName), 0xffffffff);
    }
    g_pState_00699e70->m_kControls.Register(this);
}
