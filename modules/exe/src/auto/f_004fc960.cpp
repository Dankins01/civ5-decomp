// Constructor of a tuning-settings block: a run of default values, eleven cleared flags, and
// twelve per-entry settings with their own defaults.

// src: GUESS (confidence: low)
struct EntrySettings_004fc960
{
    EntrySettings_004fc960()
        : m_i00(0), m_i04(0), m_f08(0.0f), m_f0c(0.0f), m_f10(2.0f), m_f14(3.0f), m_f18(5.0f), m_i1c(0),
          m_f20(1.0f), m_f24(0.0f), m_f28(0.0f), m_f2c(0.14f), m_f30(-1.0f),
          m_b34(false), m_b35(false), m_b36(false), m_b37(false), m_i38(0), m_i3c(0)
    {
    }

    int m_i00;
    int m_i04;
    float m_f08;
    float m_f0c;
    float m_f10;
    float m_f14;
    float m_f18;
    int m_i1c;
    float m_f20;
    float m_f24;
    float m_f28;
    float m_f2c;
    float m_f30;
    bool m_b34;
    bool m_b35;
    bool m_b36;
    bool m_b37;
    int m_i38;
    int m_i3c;
};

// src: GUESS (confidence: low)
class TuningSettings_004fc960
{
public:
    TuningSettings_004fc960();

    float m_f00;
    float m_f04;
    float m_f08;
    float m_f0c;
    float m_f10;
    float m_f14;
    float m_f18;
    float m_f1c;
    float m_f20;
    float m_f24;
    float m_f28;
    float m_f2c;
    float m_f30;
    float m_f34;
    float m_f38;
    float m_f3c;
    float m_f40;
    float m_f44;
    bool m_b48;
    bool m_b49;
    bool m_b4a;
    bool m_b4b;
    bool m_b4c;
    bool m_b4d;
    bool m_b4e;
    bool m_b4f;
    bool m_b50;
    bool m_b51;
    bool m_b52;
    int m_i54;
    int m_i58;
    float m_f5c;
    float m_f60;
    int m_i64;
    float m_f68;
    // src: GUESS (confidence: low)
    EntrySettings_004fc960 m_akEntries[12];     // +0x6c
};

// src: GUESS (confidence: low) [0x004fc960]
TuningSettings_004fc960::TuningSettings_004fc960()
    : m_f00(3.5f), m_f04(0.0f), m_f08(9.0f), m_f0c(8.0f), m_f10(0.0f), m_f14(0.78125f), m_f18(0.0f), m_f1c(0.5f),
      m_f20(1.0f), m_f24(15.0f), m_f28(20.0f), m_f2c(0.25f), m_f30(0.5f), m_f34(1.0f), m_f38(1.5f), m_f3c(0.9f),
      m_f40(3.0f), m_f44(0.0f),
      m_b48(false), m_b49(false), m_b4a(false), m_b4b(false), m_b4c(false), m_b4d(false), m_b4e(false), m_b4f(false),
      m_b50(false), m_b51(false), m_b52(false),
      m_i54(0), m_i58(0), m_f5c(90.0f), m_f60(10.0f), m_i64(0), m_f68(0.0f)
{
}
