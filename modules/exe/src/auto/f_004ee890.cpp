// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL
// Makes a query for the area inside four bounds.

// src: GUESS (confidence: low)
struct Bounds_004ee890
{
    // src: GUESS (confidence: low)
    __forceinline Bounds_004ee890() {}
    // src: GUESS (confidence: low)
    __forceinline Bounds_004ee890(const Bounds_004ee890& kOther)
        : m_fLeft(kOther.m_fLeft), m_fTop(kOther.m_fTop), m_fRight(kOther.m_fRight), m_fBottom(kOther.m_fBottom) {}
    float m_fLeft;    // src: GUESS (confidence: low)
    float m_fTop;     // src: GUESS (confidence: low)
    float m_fRight;   // src: GUESS (confidence: low)
    float m_fBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004ee890;
// src: GUESS (confidence: low)
struct Query_004ee890
{
    // src: GUESS (confidence: low)
    __forceinline Query_004ee890(const Query_004ee890& k)
        : m_i00(k.m_i00), m_i04(k.m_i04), m_i08(k.m_i08), m_i0c(k.m_i0c), m_i10(k.m_i10), m_i14(k.m_i14),
          m_kBounds(k.m_kBounds), m_i28(k.m_i28), m_i2c(k.m_i2c) {}
    // src: GUESS (confidence: low)
    __forceinline Query_004ee890() {}
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    Bounds_004ee890 m_kBounds;  // +0x18, src: GUESS (confidence: low)
    int m_i28;
    int m_i2c;
};
// src: GUESS (confidence: low)
struct AreaQuery_004ee890 : public Query_004ee890
{
    // src: GUESS (confidence: low) [0x004ee420]
    AreaQuery_004ee890(Owner_004ee890* pOwner, Bounds_004ee890 kBounds);
};
// src: GUESS (confidence: low)
class Owner_004ee890
{
public:
    // src: GUESS (confidence: low) [0x004ee890]
    Query_004ee890 MakeQuery(const Bounds_004ee890& kBounds);
};

Query_004ee890 Owner_004ee890::MakeQuery(const Bounds_004ee890& kBounds)
{
    return AreaQuery_004ee890(this, kBounds);
}
