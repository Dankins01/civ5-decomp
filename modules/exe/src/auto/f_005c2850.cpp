// c5d-cflags: -/EHsc -/GL
// Constructor of the path overlay: no paths, nothing selected, then the names of its assets are set.

// src: GUESS (confidence: low)
class Base_005c2850
{
public:
    // src: GUESS (confidence: low) [0x004b9d30]
    Base_005c2850();
    char m_ac[0x84c];
};
// src: GUESS (confidence: low)
class Effect_005c2850
{
public:
    // src: GUESS (confidence: low) [0x00850d00]
    Effect_005c2850();
    char m_ac[0x60];
};
// src: GUESS (confidence: low)
class Record_005c2850
{
public:
    // src: GUESS (confidence: low) [0x00850fb0]
    Record_005c2850();
    char m_ac[0x80];
};
// src: GUESS (confidence: low)
struct Step_005c2850
{
    __forceinline Step_005c2850() : m_sX(0), m_sY(0), m_sKind(0) {}
    short m_sX;
    short m_sY;
    short m_sKind;
};
// src: GUESS (confidence: low) [0x00a1bc50]
extern float g_fScale_005c2850;

// src: GUESS (confidence: low)
struct Trail_005c2850
{
    __forceinline void Clear()
    {
        m_i00 = 0;
        m_i08 = 0;
        m_i04 = 0;
        m_i0c = 0;
    }
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
};
// src: GUESS (confidence: low)
class PathOverlay_005c2850
{
public:
    // src: GUESS (confidence: low) [0x005c2850]
    PathOverlay_005c2850();
    // src: GUESS (confidence: low) [0x005c0aa0]
    void Init();

    const char* m_aszAssets[18];
    int m_i48;
    Trail_005c2850 m_kTrail;  // +0x4c
    int m_i5c;
    int m_i60;
    Base_005c2850 m_kBase;             // +0x0064
    int m_i08b0;
    char m_ac08b4[0x8c];
    Effect_005c2850 m_akEffects[18];   // +0x0940
    Record_005c2850 m_akRecords[18];   // +0x1000
    char m_ac1900[0x4400];
    short m_sSteps;                    // +0x5d00
    Step_005c2850 m_akSteps[64];       // +0x5d02
    int m_i5e84;
    float m_f5e88;
    float m_f5e8c;
    float m_f5e90;
    bool m_b5e94;
    char m_ac5e95[0xb];
    Record_005c2850 m_kRecord;         // +0x5ea0
    bool m_b5f20;
    float m_f5f24;
    int m_i5f28;
    int m_i5f2c;
    int m_i5f30;
    int m_i5f34;
    int m_i5f38;
};

PathOverlay_005c2850::PathOverlay_005c2850()
    : m_i08b0(0), m_f5e90(10.116731643676758f), m_b5e94(true)
{
    m_f5f24 = g_fScale_005c2850;
    m_b5f20 = false;
    m_i5f2c = -1;
    m_i5f34 = 0;
    m_i5f38 = 0;
    m_i5f30 = 0;
    m_i5e84 = 0;
    m_f5e88 = 0.0f;
    m_f5e8c = 0.0f;
    m_i5f28 = 2;
    m_i48 = 0;
    m_i5c = 0;
    m_i60 = 0;
    m_sSteps = 0;
    m_kTrail.Clear();
    Init();
}
