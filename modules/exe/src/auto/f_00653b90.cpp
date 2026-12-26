// c5d-cflags: -/EHsc -/GL
// Makes an empty pose: all slots active, and nothing chosen yet.
#include <string.h>

struct Slot_00653e50
{
    // src: GUESS (confidence: low)
    Slot_00653e50()
    {
        m_iActive = 1;
        memset(m_aiData, 0, sizeof(m_aiData));
    }

    int m_aiData[0x20];  // src: GUESS (confidence: low)
    float m_afMatrix[16];  // src: GUESS (confidence: low)
    int m_iActive;  // src: GUESS (confidence: low)
};

struct Place_00653b90
{
    // src: GUESS (confidence: low)
    Place_00653b90(float fX, float fY) : m_fX(fX), m_fY(fY) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};

struct Spot_00653b90
{
    // src: GUESS (confidence: low)
    Spot_00653b90() { m_sX = 0; m_sY = 0; }
    // src: GUESS (confidence: low)
    Spot_00653b90(int iX, int iY) : m_sX(iX), m_sY(iY) {}

    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};

class Unk_00653e50
{
public:
    // src: GUESS (confidence: low) [0x00653b90]
    Unk_00653e50();

    unsigned char m_ucType;  // src: GUESS (confidence: low)
    Slot_00653e50 m_akSlots[16];  // src: GUESS (confidence: low)
    Place_00653b90 m_kPlace;  // src: GUESS (confidence: low)
    int m_iC4C;  // src: GUESS (confidence: low)
    unsigned int m_uiSlots;  // src: GUESS (confidence: low)
    bool m_bC54;  // src: GUESS (confidence: low)
    int m_iC58;  // src: GUESS (confidence: low)
    int m_aiC5C[4];
    int m_iC6C;  // src: GUESS (confidence: low)
    Spot_00653b90 m_kC70;  // src: GUESS (confidence: low)
    int m_iC74;
    int m_iC78;  // src: GUESS (confidence: low)
    int m_iC7C;  // src: GUESS (confidence: low)
    int m_iC80;  // src: GUESS (confidence: low)
};

Unk_00653e50::Unk_00653e50() : m_ucType(7), m_kPlace(0.0f, 0.0f), m_iC4C(-1), m_uiSlots(0), m_bC54(true), m_iC58(-1),
    m_iC6C(5)
{
    m_iC78 = 0;
    m_iC7C = 1;
    m_iC80 = 0;
}
