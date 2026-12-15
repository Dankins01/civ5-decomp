// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Turns the object's two sweep amounts (fractions of a full turn) into angles and 2x2 rotation
// matrices. A sweep under half a turn rotates by minus its angle; a longer one is split into a
// half turn plus a second rotation. The second sweep is only used when flag 0x400000 is set.
#include <math.h>

// src: GUESS (confidence: low)
struct Rotation2_006ac440
{
    // Fills in the rotation by fAngle radians.
    // src: GUESS (confidence: low)
    void Set(double fAngle)
    {
        m_fYY = m_fXX = (float)cos(fAngle);
        const float fSin = (float)sin(fAngle);
        m_fYX = fSin;
        m_fXY = -fSin;
    }

    // src: GUESS (confidence: low)
    float m_fXX;
    // src: GUESS (confidence: low)
    float m_fXY;
    // src: GUESS (confidence: low)
    float m_fYX;
    // src: GUESS (confidence: low)
    float m_fYY;
};

// src: GUESS (confidence: low)
class Sweep_006ac440
{
public:
    void UpdateRotations();

    unsigned char m_pad00[0x40];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;                 // +0x40
    unsigned char m_pad44[0xa8 - 0x44];
    // src: GUESS (confidence: low)
    float m_fSweep;                         // +0xa8
    // src: GUESS (confidence: low)
    float m_fSweep2;                        // +0xac
    // src: GUESS (confidence: low)
    float m_fAngle;                         // +0xb0
    // src: GUESS (confidence: low)
    float m_fAngle2;                        // +0xb4
    unsigned char m_padb8[4];
    // src: GUESS (confidence: low)
    Rotation2_006ac440 m_kExtra;            // +0xbc
    unsigned char m_padcc[0x11c - 0xcc];
    // src: GUESS (confidence: low)
    Rotation2_006ac440 m_kMain;             // +0x11c
    unsigned char m_pad12c[0x17c - 0x12c];
    // src: GUESS (confidence: low)
    Rotation2_006ac440 m_kSecondExtra;      // +0x17c
    unsigned char m_pad18c[0x1dc - 0x18c];
    // src: GUESS (confidence: low)
    Rotation2_006ac440 m_kSecond;           // +0x1dc
};

// src: GUESS (confidence: low) [0x006ac440]
void Sweep_006ac440::UpdateRotations()
{
    m_fAngle = m_fSweep * 6.2831855f;
    if (m_fAngle < 3.141592653589793)
    {
        m_kMain.Set(-m_fAngle);
    }
    else
    {
        m_kMain.Set(3.1415927f);
        m_kExtra.Set(-m_fAngle);
    }

    if ((m_uiFlags & 0x400000) == 0)
        return;

    m_fAngle2 = m_fSweep2 * 6.2831855f;
    if (m_fAngle2 < 3.141592653589793)
    {
        m_kSecond.Set(-m_fAngle2);
    }
    else
    {
        m_kSecond.Set(3.1415927f);
        m_kSecondExtra.Set(-m_fAngle2);
    }
}
