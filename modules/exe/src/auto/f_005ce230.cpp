// c5d-cflags: -/GL
// Handles a message about a hex: turns the hex into a map position and passes it on.

// src: GUESS (confidence: low)
struct Hex_005ce540
{
    __forceinline Hex_005ce540(const Hex_005ce540& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_005ce540
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_005ce540 Apply(const Hex_005ce540& kHex) const;
    int m_ai[0x25];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapView_005ce540
{
    Transform_005ce540 m_kTransform;  // src: GUESS (confidence: low)
    int m_iWidth;                     // +0x94, src: GUESS (confidence: low)
    int m_iHeight;                    // +0x98, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c166e0]
extern MapView_005ce540 g_kMapView_005ce540;

// src: GUESS (confidence: low)
struct Coord_005ce230
{
    // src: GUESS (confidence: low)
    __forceinline Coord_005ce230(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_005ce230
{
    int m_i00;
    Hex_005ce540 m_kHex;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005ce230
{
public:
    // src: GUESS (confidence: low) [0x005ce230]
    void OnMessage(const Message_005ce230& kMessage);
    // src: GUESS (confidence: low) [0x005cdf50]
    void OnPlot(const Coord_005ce230& kCoord);
};

void Object_005ce230::OnMessage(const Message_005ce230& kMessage)
{
    Hex_005ce540 kMoved = g_kMapView_005ce540.m_kTransform.Apply(Hex_005ce540(kMessage.m_kHex));
    int iY = kMoved.m_iB;
    int iX = (iY >> 1) + kMoved.m_iA;
    OnPlot(Coord_005ce230(iX, iY));
}
