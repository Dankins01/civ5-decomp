// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL
// Makes a query for the area inside four bounds.

// src: GUESS (confidence: low)
struct Bounds_00513430
{
    // src: GUESS (confidence: low)
    __forceinline Bounds_00513430() {}
    // src: GUESS (confidence: low)
    __forceinline Bounds_00513430(const Bounds_00513430& kOther)
        : m_fLeft(kOther.m_fLeft), m_fTop(kOther.m_fTop), m_fRight(kOther.m_fRight), m_fBottom(kOther.m_fBottom) {}
    float m_fLeft;    // src: GUESS (confidence: low)
    float m_fTop;     // src: GUESS (confidence: low)
    float m_fRight;   // src: GUESS (confidence: low)
    float m_fBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00513430;
// src: GUESS (confidence: low)
struct Query_00513430
{
    // src: GUESS (confidence: low)
    __forceinline Query_00513430(const Query_00513430& k)
        : m_i00(k.m_i00), m_i04(k.m_i04), m_i08(k.m_i08), m_i0c(k.m_i0c), m_i10(k.m_i10), m_i14(k.m_i14),
          m_kBounds(k.m_kBounds), m_i28(k.m_i28), m_i2c(k.m_i2c) {}
    // src: GUESS (confidence: low)
    __forceinline Query_00513430() {}
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    Bounds_00513430 m_kBounds;  // +0x18, src: GUESS (confidence: low)
    int m_i28;
    int m_i2c;
};
// src: GUESS (confidence: low)
struct AreaQuery_00513430 : public Query_00513430
{
    // src: GUESS (confidence: low) [0x00512bc0]
    AreaQuery_00513430(Owner_00513430* pOwner, Bounds_00513430 kBounds);
};
// src: GUESS (confidence: low)
class Owner_00513430
{
public:
    // src: GUESS (confidence: low) [0x00513430]
    Query_00513430 MakeQuery(const Bounds_00513430& kBounds);
};

Query_00513430 Owner_00513430::MakeQuery(const Bounds_00513430& kBounds)
{
    return AreaQuery_00513430(this, kBounds);
}
