// c5d-cflags: -/arch:SSE2
// Constructor of a map entry from its key and its value, a scene object's state with two matrices.

// src: SDK
struct D3DXMATRIX_004f1230
{
    float m[4][4];
};

// src: GUESS (confidence: low)
struct Value_004f1230
{
    // src: GUESS (confidence: low)
    __forceinline Value_004f1230(const Value_004f1230& kOther)
        : m_00(kOther.m_00), m_04(kOther.m_04), m_08(kOther.m_08), m_0c(kOther.m_0c), m_10(kOther.m_10),
          m_14(kOther.m_14), m_18(kOther.m_18), m_kWorld(kOther.m_kWorld), m_kInverse(kOther.m_kInverse)
    {
    }
    int m_00;                         // src: GUESS (confidence: low)
    int m_04;                         // src: GUESS (confidence: low)
    float m_08;                       // src: GUESS (confidence: low)
    float m_0c;                       // src: GUESS (confidence: low)
    float m_10;                       // src: GUESS (confidence: low)
    float m_14;                       // src: GUESS (confidence: low)
    float m_18;                       // src: GUESS (confidence: low)
    D3DXMATRIX_004f1230 m_kWorld;     // +0x1c, src: GUESS (confidence: low)
    D3DXMATRIX_004f1230 m_kInverse;   // +0x5c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Entry_004f1230
{
    // src: GUESS (confidence: low) [0x004f1230]
    Entry_004f1230(const int& iKey, const Value_004f1230& kValue);
    int m_iKey;              // src: GUESS (confidence: low)
    Value_004f1230 m_kValue;  // src: GUESS (confidence: low)
};

Entry_004f1230::Entry_004f1230(const int& iKey, const Value_004f1230& kValue) : m_iKey(iKey), m_kValue(kValue)
{
}
