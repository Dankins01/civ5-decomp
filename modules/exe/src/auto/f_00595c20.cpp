// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Copies an array of seven-float elements into memory that is already allocated.

// src: GUESS (confidence: low)
struct Element_00595c20
{
    // src: GUESS (confidence: low)
    float m_fX;                         // +0x00
    // src: GUESS (confidence: low)
    float m_fY;                         // +0x04
    // src: GUESS (confidence: low)
    float m_fZ;                         // +0x08
    // src: GUESS (confidence: low)
    float m_fW;                         // +0x0c, always 1
    // src: GUESS (confidence: low)
    float m_f10;                        // +0x10
    // src: GUESS (confidence: low)
    float m_f14;                        // +0x14
    // src: GUESS (confidence: low)
    float m_f18;                        // +0x18

    // src: GUESS (confidence: low)
    Element_00595c20(const Element_00595c20& rhs)
        : m_fX(rhs.m_fX), m_fY(rhs.m_fY), m_fZ(rhs.m_fZ), m_fW(1.0f), m_f10(rhs.m_f10),
          m_f14(rhs.m_f14), m_f18(rhs.m_f18)
    {
    }
};

// Placement new.
// src: LIB
inline void* operator new(unsigned int, void* p) throw()
{
    return p;
}

// src: GUESS (confidence: low)
struct Array_00595c20
{
    // src: GUESS (confidence: medium)
    Element_00595c20* m_pData;          // +0x00
    // src: GUESS (confidence: medium)
    unsigned int m_uiCount;             // +0x04

    // src: GUESS (confidence: medium) [0x00595c20]
    void CopyFrom(const Array_00595c20& rhs);
};

void Array_00595c20::CopyFrom(const Array_00595c20& rhs)
{
    m_uiCount = rhs.m_uiCount;
    for (unsigned int i = 0; i < m_uiCount; ++i)
        new (&m_pData[i]) Element_00595c20(rhs.m_pData[i]);
}
