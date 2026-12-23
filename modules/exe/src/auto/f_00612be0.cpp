// Sets up a block of camera-style tuning values with their defaults. The same Params and Mode
// blocks (and their defaults) appear in Unk_006147f0.

// src: GUESS (confidence: low)
struct Params_00612be0
{
    Params_00612be0()
    {
        m_f48 = 1.3f;
        m_f4C = 14.400001f;
        m_f50 = 13.6f;
        m_f54 = 13.6f;
        m_f58 = 4.0f;
        m_f44 = 2.4f;
        m_f5C = 9.6f;
    }

    float m_f44;            // +0x44
    float m_f48;
    float m_f4C;
    float m_f50;
    float m_f54;
    float m_f58;
    float m_f5C;
};

// src: GUESS (confidence: low)
struct Mode_00612be0
{
    Mode_00612be0()
    {
        m_i68 = 2;
        m_i64 = 0;
    }

    // src: GUESS (confidence: low)
    int m_i64;              // +0x64
    // src: GUESS (confidence: low)
    int m_i68;              // +0x68
};

// src: GUESS (confidence: low)
struct Rect_00612be0
{
    Rect_00612be0() : m_fLeft(0.0f), m_fTop(0.0f), m_fRight(0.0f), m_fBottom(0.0f) {}

    float m_fLeft;
    float m_fTop;
    float m_fRight;
    float m_fBottom;
};

// src: GUESS (confidence: low)
struct Triple_00612be0
{
    Triple_00612be0()
    {
        m_i04 = 0;
        m_i08 = 0;
        m_i00 = 0;
    }

    int m_i00;
    int m_i04;
    int m_i08;
};

// src: GUESS (confidence: low)
class Settings_00612be0
{
public:
    // src: GUESS (confidence: low) [0x00612be0]
    Settings_00612be0();

    char m_pad00[0x44];
    // src: GUESS (confidence: low)
    Params_00612be0 m_kParams;          // +0x44
    int m_i60;
    // src: GUESS (confidence: low)
    Mode_00612be0 m_kMode;              // +0x64
    int m_i6C;
    // src: GUESS (confidence: low)
    int m_i70;                          // +0x70
    // src: GUESS (confidence: low)
    int m_i74;                          // +0x74
    int m_i78;
    // src: GUESS (confidence: low)
    Rect_00612be0 m_kRect;              // +0x7c
    // src: GUESS (confidence: low)
    Triple_00612be0 m_kTriple;          // +0x8c
};

Settings_00612be0::Settings_00612be0() : m_i70(0), m_i74(-1)
{
}
