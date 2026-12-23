// Constructor of a placed object: four empty points and a placed record (f_004c18a0.cpp) of size 0
// at the start placement.
// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    // src: GUESS (confidence: low)
    int m_aiPos[3];
    // src: GUESS (confidence: low)
    int m_iDirection;
    // src: GUESS (confidence: low)
    int m_iTransform;
};
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;

// A width and a height, passed by value.
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}

    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};

// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);

    // src: GUESS (confidence: low)
    int m_ai00[39];
};

// src: GUESS (confidence: low)
struct Vec3_004c2890
{
    // src: GUESS (confidence: low)
    Vec3_004c2890() : x(0.0f), y(0.0f), z(0.0f) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
class Object_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Object_004c2890();

    // src: GUESS (confidence: low)
    float m_afMatrices[32];
    // src: GUESS (confidence: low)
    Vec3_004c2890 m_kA;
    // src: GUESS (confidence: low)
    Vec3_004c2890 m_kB;
    // src: GUESS (confidence: low)
    Vec3_004c2890 m_kC;
    // src: GUESS (confidence: low)
    Vec3_004c2890 m_kD;
    // src: GUESS (confidence: low)
    Placed_004c18a0 m_kPlaced;
};

Object_004c2890::Object_004c2890() : m_kPlaced(Size_004c18a0(0, 0), g_kStartPlacement_02c573a8)
{
}
