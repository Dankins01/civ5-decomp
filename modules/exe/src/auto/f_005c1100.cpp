// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Places evenly spaced markers on the line between two points, each turned to face along the line.

// src: GUESS (confidence: low)
struct Vec3_005c1100
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100(const Vec3_005c1100& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100 operator+(const Vec3_005c1100& k) const
    {
        return Vec3_005c1100(x + k.x, y + k.y, z + k.z);
    }
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100 operator*(float f) const { return Vec3_005c1100(x * f, y * f, z * f); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100& operator+=(const Vec3_005c1100& k)
    {
        x += k.x;
        y += k.y;
        z += k.z;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline void Negate()
    {
        x = -x;
        y = -y;
        z = -z;
    }

    float x;
    float y;
    float z;
};

// src: SDK
struct D3DXMATRIX_005c1100
{
    // src: SDK
    __forceinline D3DXMATRIX_005c1100() {}

    float _11, _12, _13, _14;
    float _21, _22, _23, _24;
    float _31, _32, _33, _34;
    float _41, _42, _43, _44;
};

extern "C" {
// src: SDK [0x0080e73c]
D3DXMATRIX_005c1100* __stdcall D3DXMatrixMultiply(D3DXMATRIX_005c1100* pOut, const D3DXMATRIX_005c1100* pA,
                                                  const D3DXMATRIX_005c1100* pB);
// src: SDK [0x0080e76c]
D3DXMATRIX_005c1100* __stdcall D3DXMatrixTranslation(D3DXMATRIX_005c1100* pOut, float x, float y, float z);
// src: SDK [0x0080e748]
Vec3_005c1100* __stdcall D3DXVec3Normalize(Vec3_005c1100* pOut, const Vec3_005c1100* pV);
}

// src: SDK
__forceinline D3DXMATRIX_005c1100* D3DXMatrixIdentity(D3DXMATRIX_005c1100* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 = pOut->_31 = pOut->_32 = pOut->_34 =
        pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

// src: GUESS (confidence: low)
__forceinline Vec3_005c1100 Cross_005c1100(const Vec3_005c1100& a, const Vec3_005c1100& b)
{
    return Vec3_005c1100(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

// The way from one point to another.
// src: GUESS (confidence: low)
__forceinline Vec3_005c1100 Between_005c1100(Vec3_005c1100 kFrom, const Vec3_005c1100& kTo)
{
    kFrom.Negate();
    return kTo + kFrom;
}

// src: GUESS (confidence: low)
struct Marker_005c1100
{
    unsigned short m_usType;      // src: GUESS (confidence: low)
    D3DXMATRIX_005c1100 m_kPlace; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Board_005c1100
{
public:
    void AddLine(int iType, const Vec3_005c1100& kFrom, const Vec3_005c1100& kTo, unsigned int uiCount, bool bHalf);

private:
    // src: GUESS (confidence: low)
    __forceinline void Add(int iType, const D3DXMATRIX_005c1100& kPlace)
    {
        if (m_uiMarkers < 256)
        {
            Marker_005c1100& kMarker = m_akMarkers[m_uiMarkers];
            kMarker.m_usType = (unsigned short)iType;
            kMarker.m_kPlace = kPlace;
            m_uiMarkers = m_uiMarkers + 1 < 256 ? m_uiMarkers + 1 : 256;
        }
    }

    char m_ac0000[0x1900];             // src: GUESS (confidence: low)
    Marker_005c1100 m_akMarkers[256];  // +0x1900, src: GUESS (confidence: low)
    int m_ai5d00[0x61];                // src: GUESS (confidence: low)
    unsigned int m_uiMarkers;          // +0x5e84, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005c1100]
void Board_005c1100::AddLine(int iType, const Vec3_005c1100& kFrom, const Vec3_005c1100& kTo, unsigned int uiCount,
                             bool bHalf)
{
    const float fPart = 1.0f / ((float)uiCount + 1.0f);
    const Vec3_005c1100 kStep = Between_005c1100(kFrom, kTo) * fPart;
    Vec3_005c1100 kDirection = kStep;
    D3DXVec3Normalize(&kDirection, &kDirection);

    const Vec3_005c1100 kUp(0.0f, 0.0f, 1.0f);
    Vec3_005c1100 kSide;
    kSide = Cross_005c1100(kDirection, kUp);
    D3DXVec3Normalize(&kSide, &kSide);

    D3DXMATRIX_005c1100 kTurn;
    D3DXMatrixIdentity(&kTurn);
    kTurn._11 = kSide.x;
    kTurn._12 = kSide.y;
    kTurn._13 = kSide.z;
    kTurn._21 = kDirection.x;
    kTurn._22 = kDirection.y;
    kTurn._23 = kDirection.z;
    kTurn._31 = kUp.x;
    kTurn._32 = kUp.y;
    kTurn._33 = kUp.z;

    const unsigned int uiPlaces = bHalf ? uiCount / 2 : uiCount;
    Vec3_005c1100 kPosition = kFrom;
    for (unsigned int i = 0; i < uiPlaces; ++i)
    {
        kPosition += kStep;
        D3DXMATRIX_005c1100 kMove;
        D3DXMATRIX_005c1100 kPlace;
        D3DXMatrixMultiply(&kPlace, &kTurn,
                           D3DXMatrixTranslation(&kMove, kPosition.x, kPosition.y, kPosition.z));
        Add(iType, kPlace);
    }
}
