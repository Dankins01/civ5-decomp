// Sets an object up from its source and a rectangle: everything else starts at zero, apart from a few defaults.

// src: GUESS (confidence: low)
struct Rect_00530c90
{
    __forceinline Rect_00530c90& operator=(const Rect_00530c90& kOther)
    {
        m_iLeft = kOther.m_iLeft;
        m_iTop = kOther.m_iTop;
        m_iRight = kOther.m_iRight;
        m_iBottom = kOther.m_iBottom;
        return *this;
    }
    int m_iLeft;
    int m_iTop;
    int m_iRight;
    int m_iBottom;
};

// src: GUESS (confidence: low)
struct Source_00530c90
{
    char m_pad000[0xb0c];
    int m_iB0c;
};

// src: GUESS (confidence: low)
class Object_00530c90
{
public:
    // src: GUESS (confidence: low) [0x00530c90]
    void Init(int iFirst, Source_00530c90* pSource, int iUnused, const Rect_00530c90& kRect);
    int m_i000; // +0x0
    char m_pad004[0xc0];
    int m_i0c4; // +0xc4
    int m_i0c8; // +0xc8
    char m_pad0cc[0x4];
    int m_i0d0; // +0xd0
    char m_pad0d4[0x20];
    int m_i0f4; // +0xf4
    int m_i0f8; // +0xf8
    Rect_00530c90 m_kRect0fc; // +0xfc
    char m_pad10c[0x2c];
    int m_i138; // +0x138
    Source_00530c90* m_pSource13c; // +0x13c
    char m_pad140[0x14];
    int m_i154; // +0x154
    int m_i158; // +0x158
    int m_i15c; // +0x15c
    int m_i160; // +0x160
    int m_i164; // +0x164
    int m_i168; // +0x168
    int m_i16c; // +0x16c
    int m_i170; // +0x170
    int m_i174; // +0x174
    int m_i178; // +0x178
    char m_pad17c[0x4];
    int m_i180; // +0x180
    int m_i184; // +0x184
    int m_i188; // +0x188
    int m_i18c; // +0x18c
    int m_i190; // +0x190
    int m_i194; // +0x194
    int m_i198; // +0x198
    int m_i19c; // +0x19c
    char m_pad1a0[0x1c];
    int m_i1bc; // +0x1bc
    int m_i1c0; // +0x1c0
    int m_i1c4; // +0x1c4
    int m_i1c8; // +0x1c8
    int m_i1cc; // +0x1cc
    int m_i1d0; // +0x1d0
    int m_i1d4; // +0x1d4
    char m_pad1d8[0x8];
    int m_i1e0; // +0x1e0
    char m_pad1e4[0x14];
    int m_i1f8; // +0x1f8
    char m_pad1fc[0x100];
    int m_i2fc; // +0x2fc
    int m_i300; // +0x300
    int m_i304; // +0x304
    int m_i308; // +0x308
    int m_i30c; // +0x30c
    int m_i310; // +0x310
    int m_i314; // +0x314
    int m_i318; // +0x318
    int m_i31c; // +0x31c
};

void Object_00530c90::Init(int iFirst, Source_00530c90* pSource, int iUnused, const Rect_00530c90& kRect)
{
    m_i000 = iFirst;
    m_pSource13c = pSource;
    m_i0f4 = 0;
    m_i0f8 = 0;
    m_kRect0fc = kRect;
    m_i1cc = 1;
    m_i1d0 = 1;
    m_i310 = 0;
    m_i314 = 0;
    m_i168 = 0;
    m_i188 = 0;
    m_i198 = 0;
    m_i19c = 0;
    m_i190 = 0;
    m_i194 = 0;
    m_i154 = 0;
    m_i18c = 0;
    m_i158 = 0;
    m_i15c = 0;
    m_i160 = 0;
    m_i164 = 0;
    m_i184 = 0;
    m_i308 = 0;
    m_i318 = 0;
    m_i31c = 0;
    m_i304 = 0;
    m_i30c = 0;
    m_i1e0 = 0;
    m_i180 = 0;
    m_i178 = 0x40;
    m_i16c = 0;
    m_i170 = 0;
    m_i1bc = 0;
    m_i1c0 = 0;
    m_i0c4 = 0;
    m_i174 = m_pSource13c->m_iB0c;
    m_i138 = 0;
    m_i1f8 = 0;
    m_i1d4 = 0;
    m_i2fc = 0;
    m_i300 = 0;
    m_i1c4 = 0;
    m_i1c8 = 0;
    m_i0c8 = 0;
    m_i0d0 = 0;
}
