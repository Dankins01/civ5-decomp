// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Block_005c7560
{
    int m_ai[0x110];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct IntPair_005c7560
{
    IntPair_005c7560(const IntPair_005c7560& kOther) : m_i0(kOther.m_i0), m_i1(kOther.m_i1) {}

    int m_i0, m_i1;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct FloatPair_005c7560
{
    FloatPair_005c7560(const FloatPair_005c7560& kOther) : m_f0(kOther.m_f0), m_f1(kOther.m_f1) {}

    float m_f0, m_f1;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Settings_005c7560 : public IntPair_005c7560
{
    char m_c08;                  // src: GUESS (confidence: low)
    int m_iKind;                 // src: GUESS (confidence: low)
    Block_005c7560 m_k10;        // src: GUESS (confidence: low)
    FloatPair_005c7560 m_k450;   // src: GUESS (confidence: low)
    int m_i458;                  // src: GUESS (confidence: low)
};

// The class of f_008363a0.cpp.
// src: GUESS (confidence: low)
struct Unk_008363a0
{
    // src: GUESS (confidence: low) [0x008363a0]
    Unk_008363a0();

    unsigned int m_arr[8];  // src: GUESS (confidence: low)
    int m_f20;              // src: GUESS (confidence: low)
    int m_f24;              // src: GUESS (confidence: low)
    int m_f28;              // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Unk_005c7560
{
public:
    // src: GUESS (confidence: low) [0x005c7560]
    Unk_005c7560(const Settings_005c7560& kSettings);

private:
    int m_i00;                       // src: GUESS (confidence: low)
    int m_i04;                       // src: GUESS (confidence: low)
    float m_f08;                     // src: GUESS (confidence: low)
    float m_f0c;                     // src: GUESS (confidence: low)
    int m_i10;                       // src: GUESS (confidence: low)
    int m_i14;                       // src: GUESS (confidence: low)
    int m_i18;                       // src: GUESS (confidence: low)
    int m_i1c;                       // src: GUESS (confidence: low)
    Settings_005c7560 m_kSettings;   // src: GUESS (confidence: low)
    Unk_008363a0 m_k47c;             // src: GUESS (confidence: low)
};

Unk_005c7560::Unk_005c7560(const Settings_005c7560& kSettings)
    : m_f08(0.0f), m_f0c(0.0f), m_i10(0), m_i14(0), m_i18(0), m_i1c(0), m_kSettings(kSettings)
{
    if (m_kSettings.m_iKind < 0 || m_kSettings.m_iKind >= 5)
        m_kSettings.m_iKind = 0;
}
