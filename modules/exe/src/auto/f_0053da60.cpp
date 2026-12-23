// c5d-cflags: -/EHsc -/GL
// Constructor of a map of 255 by 255 cells: every cell and every counter starts at zero.
#include <string.h>

// src: GUESS (confidence: low)
struct Defaults_0053da60;
// src: GUESS (confidence: low) [0x02c573a8]
extern Defaults_0053da60 g_kDefaults_0053da60;

// src: GUESS (confidence: low)
struct Size_0053da60
{
    __forceinline explicit Size_0053da60(int i) : m_iWidth(i), m_iHeight(i) {}
    int m_iWidth;
    int m_iHeight;
};

// src: GUESS (confidence: low)
class Grid_0053da60
{
public:
    // src: GUESS (confidence: low) [0x004d7290]
    Grid_0053da60(Size_0053da60 kSize, Defaults_0053da60* pDefaults);
    char m_ac0000[0xa0];
};

// src: GUESS (confidence: low)
class Map_0053da60 : public Grid_0053da60
{
public:
    // src: GUESS (confidence: low) [0x0053da60]
    Map_0053da60();
    char m_ac00a0[255 * 255];
    char m_padfea1[0x3];
    bool m_bfea4;
    bool m_bfea5;
    char m_padfea6[0x6];
    int m_ifeac;
    int m_ifeb0;
    char m_padfeb4[0x30];
    int m_ifee4;
    int m_ifee8;
    int m_ifeec;
    int m_ifef0;
    int m_ifef4;
    int m_ifef8;
    int m_ifefc;
    int m_iff00;
    int m_iff04;
    int m_iff08;
    char m_padff0c[0x10];
    float m_afff1c[4];
    int m_iff2c;
    int m_iff30;
    char m_padff34[0x4];
    float m_afff38[6];
    char m_padff50[0xa4];
    float m_affff4[3];
    float m_af10000[3];
    float m_af1000c[3];
};

Map_0053da60::Map_0053da60()
    : Grid_0053da60(Size_0053da60(255), &g_kDefaults_0053da60)
{
    memset(m_ac00a0, 0, sizeof(m_ac00a0));
    m_bfea4 = false;
    m_bfea5 = false;
    m_ifeac = 0;
    m_ifeb0 = 0;
    m_ifee4 = 0;
    m_ifee8 = 0;
    m_ifeec = 0;
    m_ifef0 = 0;
    m_ifef4 = 0;
    m_ifef8 = 0;
    m_ifefc = 0;
    m_iff00 = 0;
    m_iff04 = 0;
    m_iff08 = 0;
    for (int i = 0; i < 4; ++i)
        m_afff1c[i] = 0.0f;
    m_iff2c = 0;
    m_iff30 = 0;
    for (int i = 0; i < 6; ++i)
        m_afff38[i] = 0.0f;
    for (int i = 0; i < 3; ++i)
        m_affff4[i] = 0.0f;
    for (int i = 0; i < 3; ++i)
        m_af10000[i] = 0.0f;
    for (int i = 0; i < 3; ++i)
        m_af1000c[i] = 0.0f;
}
