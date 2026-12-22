// Constructor of a drawable object: no resources yet, an identity transform, and everything else cleared.

// src: GUESS (confidence: low)
struct Vec3_0085ef60
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0085ef60(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_0085ef60
{
    // src: GUESS (confidence: low)
    __forceinline void SetIdentity()
    {
        m[0][1] = m[0][2] = m[0][3] = m[1][0] = m[1][2] = m[1][3] =
            m[2][0] = m[2][1] = m[2][3] = m[3][0] = m[3][1] = m[3][2] = 0.0f;
        m[0][0] = m[1][1] = m[2][2] = m[3][3] = 1.0f;
    }
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0085ef60
{
public:
    // src: GUESS (confidence: low) [0x0085ef60]
    Object_0085ef60();
    int m_i00;                  // src: GUESS (confidence: low)
    int m_i04;                  // src: GUESS (confidence: low)
    int m_i08;
    int m_i0c;                  // src: GUESS (confidence: low)
    Matrix_0085ef60 m_kWorld;   // +0x10, src: GUESS (confidence: low)
    Vec3_0085ef60 m_kPosition;  // +0x50, src: GUESS (confidence: low)
    int m_ai5c[8];
    Vec3_0085ef60 m_k7c;        // src: GUESS (confidence: low)
    Vec3_0085ef60 m_k88;        // src: GUESS (confidence: low)
    Vec3_0085ef60 m_k94;        // src: GUESS (confidence: low)
    Vec3_0085ef60 m_ka0;        // src: GUESS (confidence: low)
    int m_iac;  // src: GUESS (confidence: low)
    int m_ib0;  // src: GUESS (confidence: low)
    int m_ib4;  // src: GUESS (confidence: low)
    int m_ib8;  // src: GUESS (confidence: low)
    int m_ibc;  // src: GUESS (confidence: low)
    int m_ic0;  // src: GUESS (confidence: low)
    int m_ic4;  // src: GUESS (confidence: low)
    int m_ic8;  // src: GUESS (confidence: low)
    int m_icc;  // src: GUESS (confidence: low)
    int m_id0;  // src: GUESS (confidence: low)
    int m_id4;  // src: GUESS (confidence: low)
    int m_id8;  // src: GUESS (confidence: low)
    int m_idc;  // src: GUESS (confidence: low)
    int m_ie0;  // src: GUESS (confidence: low)
    int m_ie4;  // src: GUESS (confidence: low)
    int m_ie8;  // src: GUESS (confidence: low)
    int m_iec;  // src: GUESS (confidence: low)
    int m_if0;  // src: GUESS (confidence: low)
    int m_if4;  // src: GUESS (confidence: low)
    int m_if8;  // src: GUESS (confidence: low)
    int m_ifc;  // src: GUESS (confidence: low)
    int m_i100;  // src: GUESS (confidence: low)
    int m_i104;  // src: GUESS (confidence: low)
};

Object_0085ef60::Object_0085ef60()
    : m_i00(0), m_i04(0), m_i0c(0), m_kPosition(0.0f, 0.0f, 0.0f), m_k7c(0.0f, 0.0f, 0.0f), m_k88(0.0f, 0.0f, 0.0f),
      m_k94(0.0f, 0.0f, 0.0f), m_ka0(0.0f, 0.0f, 0.0f),
      m_iac(0), m_ib0(0), m_ib4(0), m_ib8(0), m_ibc(0), m_ic0(0), m_ic4(0xffff), m_ic8(1), m_icc(0), m_id0(0), m_id4(0), m_id8(0), m_idc(0), m_ie0(0), m_ie4(0), m_ie8(0), m_iec(0), m_if0(0), m_if4(0), m_if8(0), m_ifc(0), m_i100(0), m_i104(0)
{
    m_kWorld.SetIdentity();
}
