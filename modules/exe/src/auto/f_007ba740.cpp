// c5d-cflags: -/GL
// Constructor of the object of f_007ba790.cpp: installs its vtable and clears its fields.
// c5d-review: the vtable is stored through the declared array, as in f_007ba790.cpp.

// src: GUESS (confidence: medium) [0x009afaf0]
extern void* const g_vtable_00a7f9c0[];

// src: GUESS (confidence: low)
struct State_007ba740
{
    State_007ba740() : m_i00(1), m_i04(0), m_i08(0), m_i0c(0), m_i10(0), m_i14(0) {}

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
};

// src: GUESS (confidence: low)
struct Style_007ba740
{
    Style_007ba740() : m_i00(1), m_i04(4), m_i08(0), m_uiColor(0xffffff) {}

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    unsigned int m_uiColor;
};

// src: GUESS (confidence: medium)
class Unk_00a7f9c0
{
public:
    // src: GUESS (confidence: low) [0x007ba740]
    Unk_00a7f9c0();

    // src: GUESS (confidence: high)
    const void* m_vftable;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    State_007ba740 m_kState;  // +0x14
    // src: GUESS (confidence: low)
    Style_007ba740 m_kStyle;  // +0x2c
};

Unk_00a7f9c0::Unk_00a7f9c0() : m_vftable(g_vtable_00a7f9c0), m_i04(0), m_i08(0), m_i0c(0), m_i10(0)
{
}
