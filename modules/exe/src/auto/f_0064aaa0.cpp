// src: GUESS (confidence: low)
struct Vector_0064aaa0 {
    Vector_0064aaa0() {}
    Vector_0064aaa0(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_0064aaa0 {
    Point_0064aaa0(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_0064aaa0 {
    void SetIdentity()
    {
        m_aaf[0][1] = m_aaf[0][2] = m_aaf[0][3] =
        m_aaf[1][0] = m_aaf[1][2] = m_aaf[1][3] =
        m_aaf[2][0] = m_aaf[2][1] = m_aaf[2][3] =
        m_aaf[3][0] = m_aaf[3][1] = m_aaf[3][2] = 0.0f;
        m_aaf[0][0] = m_aaf[1][1] = m_aaf[2][2] = m_aaf[3][3] = 1.0f;
    }
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Space_0064aaa0 {
public:
    Vector_0064aaa0 Transform(const Vector_0064aaa0& kPoint) const;
    __forceinline Vector_0064aaa0 Transform(const Point_0064aaa0& kPoint) const { return Transform(Vector_0064aaa0(kPoint.m_fX, kPoint.m_fY, kPoint.m_fZ, 1.0f)); }
};
// src: GUESS (confidence: low)
class Placer_0064aaa0 {
public:
    void GetMatrix(const int* piPoint, Matrix_0064aaa0* pkMatrix) const;
private:
    int m_i00;  // src: GUESS (confidence: low)
    Space_0064aaa0* m_pkSpace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0064aaa0]
void Placer_0064aaa0::GetMatrix(const int* piPoint, Matrix_0064aaa0* pkMatrix) const
{
    Vector_0064aaa0 kPoint = m_pkSpace->Transform(Point_0064aaa0((float)piPoint[0], (float)piPoint[1], (float)piPoint[2]));
    pkMatrix->SetIdentity();
    pkMatrix->m_aaf[3][0] = kPoint.m_fX;
    pkMatrix->m_aaf[3][1] = kPoint.m_fY;
    pkMatrix->m_aaf[3][2] = kPoint.m_fZ;
}
