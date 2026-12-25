// c5d-cflags: -/EHsc -/GL
// Adds a control's own quad, unless it has none, with its place, size, texture area, colour and the values handed down to
// a batch, and then does what is done for every control.
// src: GUESS (confidence: low)
struct Vec2_006ae720
{
    float x;
    float y;
};

// src: GUESS (confidence: low)
struct Color_006ae720
{
    float r;
    float g;
    float b;
    float a;
};
// src: GUESS (confidence: low)
struct Vec4_00698260
{
    __forceinline Vec4_00698260() {}
    __forceinline Vec4_00698260(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY, float fZ, float fW)
    {
        x = fX;
        y = fY;
        z = fZ;
        w = fW;
    }
    float x;
    float y;
    float z;
    float w;
};
// src: GUESS (confidence: low)
struct Constants_00698260
{
    Vec4_00698260 m_kArea;   // +0x00, the size and the place
    int m_ai10[8];
    int m_aiArea[4];      // +0x30
    int m_ai40[3];
    float m_f4c;          // +0x4c
    float m_f50;          // +0x50
    float m_f54;          // +0x54
    int m_ai58[2];
    Vec4_00698260 m_kColor;  // +0x60
};

// A batch of quads, as f_00688820.cpp declares it.
// src: GUESS (confidence: low)
class Unk_00688820
{
public:
    // src: GUESS (confidence: low) [0x00688820]
    int Advance_00688820(int iBytes);
    // src: GUESS (confidence: low) [0x00688e80]
    void Submit(int iA, int iB, int iC, int iD, int iPass);
};

// src: GUESS (confidence: low)
struct Target_006ae720;

// src: GUESS (confidence: low)
class Element_006ae720
{
public:
    // src: GUESS (confidence: low) [0x0069afb0]
    void DrawBase_0069afb0(Target_006ae720* pTarget, const Vec2_006ae720& kOffset, const float& fA, const float& fB, const float& fC, const Color_006ae720& kColor);

    char m_ac000[0x28];
    float m_fX;                // +0x28
    float m_fY;                // +0x2c
    float m_fWidth;            // +0x30
    float m_fHeight;           // +0x34
    char m_ac038[8];
    unsigned int m_uiFlags;    // +0x40
    char m_ac044[0x40];
    int m_aiArea[4];           // +0x84
};

// src: GUESS (confidence: low)
class Control_00698260 : public Element_006ae720
{
public:
    // src: GUESS (confidence: low) [0x00698260]
    void AddToBatch(Unk_00688820* pBatch, const Vec2_006ae720& kOffset, const float& fA, const float& fB, const float& fC, const Color_006ae720& kColor);
};

void Control_00698260::AddToBatch(Unk_00688820* pBatch, const Vec2_006ae720& kOffset, const float& fA, const float& fB, const float& fC, const Color_006ae720& kColor)
{
    if (!(m_uiFlags & 0x400000))
    {
        Constants_00698260* pConstants = reinterpret_cast<Constants_00698260*>(pBatch->Advance_00688820(0xf0));
        pConstants->m_kArea.Set(m_fWidth, m_fHeight, m_fX + kOffset.x, m_fY + kOffset.y);
        pConstants->m_aiArea[0] = m_aiArea[0];
        pConstants->m_aiArea[1] = m_aiArea[1];
        pConstants->m_aiArea[2] = m_aiArea[2];
        pConstants->m_aiArea[3] = m_aiArea[3];
        pConstants->m_f4c = fA;
        pConstants->m_f50 = 0.0f;
        pConstants->m_f54 = fB;
        pConstants->m_kColor.Set(kColor.r, kColor.b, kColor.g, kColor.a);
        pBatch->Submit(0, 0, 0, 0, 5);
    }
    DrawBase_0069afb0(reinterpret_cast<Target_006ae720*>(pBatch), kOffset, fA, fB, fC, kColor);
}
