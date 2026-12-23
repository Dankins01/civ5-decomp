// c5d-cflags: -/GL
// Draws a mark on the overlay and remembers it, or queues the request until the overlay is ready.
// src: GUESS (confidence: low)
struct Vec4_0064ec00
{
    // src: GUESS (confidence: low)
    Vec4_0064ec00() {}
    // src: GUESS (confidence: low)
    Vec4_0064ec00(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    // src: GUESS (confidence: low)
    float m_fX, m_fY, m_fZ, m_fW;
};
// src: GUESS (confidence: low)
struct Matrix_0064ec00;
extern "C" Vec4_0064ec00* __stdcall D3DXVec4Transform(Vec4_0064ec00* pOut, const Vec4_0064ec00* pIn, const Matrix_0064ec00* pMatrix); // src: LIB
// The view and projection matrix.
extern Matrix_0064ec00 g_kViewProjection_0064ec00; // src: GUESS (confidence: medium) [0x00c165e0]

// src: GUESS (confidence: low)
struct Position_0064ec00
{
    // src: GUESS (confidence: low)
    bool operator==(const Position_0064ec00& kOther) const
    {
        return m_iX == kOther.m_iX && m_iY == kOther.m_iY && m_iZ == kOther.m_iZ;
    }
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
    // src: GUESS (confidence: low)
    int m_iZ;
};
// src: GUESS (confidence: low)
struct Mark_0064ec00
{
    // src: GUESS (confidence: low)
    Position_0064ec00 m_kPosition;
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    int m_iColor;
};
// src: GUESS (confidence: low)
struct Request_0064ec00
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Mark_0064ec00 m_kMark;
};
// src: GUESS (confidence: low)
struct Point_0064ec00
{
    // src: GUESS (confidence: low)
    Point_0064ec00() {}
    // src: GUESS (confidence: low)
    Point_0064ec00(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;
    int m_iY;
};
// A square on the screen, 128 pixels wide.
// src: GUESS (confidence: low)
struct Square_0064ec00
{
    Square_0064ec00() {}
    // src: GUESS (confidence: low)
    int m_iOwner;
    // src: GUESS (confidence: low)
    Point_0064ec00 m_kSize;
    // src: GUESS (confidence: low)
    Point_0064ec00 m_kCorner;
};

extern const unsigned int g_auiColors_0064ec00[]; // src: GUESS (confidence: low) [0x00a2a618]

// src: GUESS (confidence: low)
struct Vec4Raw_0064ec00
{
    float m_fX, m_fY, m_fZ, m_fW;
};
// src: GUESS (confidence: low)
inline Point_0064ec00 ToScreen_0064ec00(const Vec4_0064ec00& kIn)
{
    Vec4_0064ec00 kOut;
    D3DXVec4Transform(&kOut, &kIn, &g_kViewProjection_0064ec00);
    Point_0064ec00 kPoint;
    kPoint.m_iX = (int)kOut.m_fX;
    kPoint.m_iY = (int)kOut.m_fY;
    return kPoint;
}
// src: GUESS (confidence: low)
class Pending_0064ec00
{
public:
    void Add(const Request_0064ec00& kRequest); // src: GUESS (confidence: medium) [0x0064e820]
    // src: GUESS (confidence: low)
    int m_ai00[3];
};
// src: GUESS (confidence: low)
class Marks_0064ec00
{
public:
    unsigned int Add(const Mark_0064ec00& kMark); // src: GUESS (confidence: medium) [0x0064e880]
};
// src: GUESS (confidence: low)
class Overlay_0064ec00
{
public:
    void Mark(const Request_0064ec00& kRequest); // src: GUESS (confidence: low) [0x0064ec00]
    void Draw(const Square_0064ec00& kSquare, unsigned int uiColor); // src: GUESS (confidence: low) [0x0064eb60]

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    bool m_bReady;
    // src: GUESS (confidence: low)
    Pending_0064ec00 m_kPending;
    // src: GUESS (confidence: low)
    int m_iOwner;
    // src: GUESS (confidence: low)
    int m_ai18[2];
    // src: GUESS (confidence: low)
    Marks_0064ec00 m_kMarks;
};

// src: GUESS (confidence: low) [0x0064ec00]
void Overlay_0064ec00::Mark(const Request_0064ec00& kRequest)
{
    if (!m_bReady)
    {
        m_kPending.Add(kRequest);
        return;
    }
    {
        Vec4_0064ec00 kIn((float)kRequest.m_kMark.m_kPosition.m_iX, (float)kRequest.m_kMark.m_kPosition.m_iY, (float)kRequest.m_kMark.m_kPosition.m_iZ, 1.0f);
        Point_0064ec00 kP = ToScreen_0064ec00(kIn);
        {
            Square_0064ec00 kSquare;
            kP.m_iX -= 0x40;
            kP.m_iY -= 0x40;
            kSquare.m_kCorner = kP;
            kSquare.m_kSize = Point_0064ec00(0x80, 0x80);
            kSquare.m_iOwner = m_iOwner;
            Draw(kSquare, g_auiColors_0064ec00[kRequest.m_kMark.m_iColor]);
        }
    }
    {
        Mark_0064ec00 kMark;
        kMark.m_kPosition.m_iX = kRequest.m_kMark.m_kPosition.m_iX;
        kMark.m_kPosition.m_iY = kRequest.m_kMark.m_kPosition.m_iY;
        kMark.m_kPosition.m_iZ = kRequest.m_kMark.m_kPosition.m_iZ;
        kMark.m_iKind = kRequest.m_kMark.m_iKind;
        kMark.m_iColor = kRequest.m_kMark.m_iColor;
        m_kMarks.Add(kMark);
    }
}
