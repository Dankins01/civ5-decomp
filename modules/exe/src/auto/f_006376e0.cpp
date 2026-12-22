// c5d-cflags: -/GL
// Looks up the position a handle stands for, from the page's object or from its plain position table, and passes it
// on with a height.

// src: GUESS (confidence: low)
struct Vector2_006376e0
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_006376e0() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_006376e0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_006376e0(const Vector2_006376e0& kOther) : x(kOther.x), y(kOther.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Handle_006376e0
{
    // src: GUESS (confidence: low)
    enum { NONE = -1, PLAIN = 0x100 };
    short m_sIndex;           // src: GUESS (confidence: low)
    short m_sPage;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_006376e0
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_006376e0 GetPosition() const { return m_kPosition; }
    char m_pad00[0x64];
    Vector2_006376e0 m_kPosition;  // +0x64, src: GUESS (confidence: low)
    char m_pad6c[0xec];
};
// src: GUESS (confidence: low)
struct Page_006376e0
{
    Object_006376e0 m_akObjects[32];     // src: GUESS (confidence: low)
    char m_pad2b00[0x8c];
    Vector2_006376e0 m_akPositions[58];  // +0x2b8c, src: GUESS (confidence: low)
    char m_pad2d5c[4];
};

// src: GUESS (confidence: low)
class Field_006376e0
{
public:
    // src: GUESS (confidence: low) [0x006376e0]
    void GetPosition(const Handle_006376e0* pHandle, Vector2_006376e0* pResult, float fHeight);
    // src: GUESS (confidence: low) [0x00637450]
    void Adjust(Vector2_006376e0* pResult, float fHeight);
    char m_pad000[0x270];
    Page_006376e0 m_akPages[1];  // +0x270, src: GUESS (confidence: low)
};

void Field_006376e0::GetPosition(const Handle_006376e0* pHandle, Vector2_006376e0* pResult, float fHeight)
{
    const Page_006376e0& kPage = m_akPages[pHandle->m_sPage & 0xff];
    if (pHandle->m_sPage != Handle_006376e0::NONE && !(pHandle->m_sPage & Handle_006376e0::PLAIN))
        *pResult = kPage.m_akObjects[pHandle->m_sIndex].GetPosition();
    else
        *pResult = kPage.m_akPositions[pHandle->m_sIndex];
    Adjust(pResult, fHeight);
}
