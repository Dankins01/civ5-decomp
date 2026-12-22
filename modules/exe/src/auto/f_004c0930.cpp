// src: GUESS (confidence: low)
struct Range_004c0930
{
    Range_004c0930() : m_i0(0), m_i1(0), m_i2(-1) {}

    int m_i0, m_i1, m_i2;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Zero3_004c0930
{
    Zero3_004c0930() : m_i0(0), m_i1(0), m_i2(0) {}

    int m_i0, m_i1, m_i2;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct None3_004c0930
{
    None3_004c0930() : m_i0(-1), m_i1(-1), m_i2(-1) {}

    int m_i0, m_i1, m_i2;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Float4_004c0930
{
    Float4_004c0930(float f0, float f1, float f2, float f3) : m_f0(f0), m_f1(f1), m_f2(f2), m_f3(f3) {}

    float m_f0, m_f1, m_f2, m_f3;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Unk_004c0930
{
public:
    // src: GUESS (confidence: low) [0x004c0930]
    Unk_004c0930();

private:
    Range_004c0930 m_k00;   // src: GUESS (confidence: low)
    Zero3_004c0930 m_k0c;   // src: GUESS (confidence: low)
    Float4_004c0930 m_k18;  // src: GUESS (confidence: low)
    Float4_004c0930 m_k28;  // src: GUESS (confidence: low)
    Zero3_004c0930 m_k38;   // src: GUESS (confidence: low)
    None3_004c0930 m_k44;   // src: GUESS (confidence: low)
    float m_f50;            // src: GUESS (confidence: low)
    int m_i54;              // src: GUESS (confidence: low)
    char m_c58;             // src: GUESS (confidence: low)
    bool m_b59;             // src: GUESS (confidence: low)
    bool m_b5a;             // src: GUESS (confidence: low)
    bool m_b5b;             // src: GUESS (confidence: low)
    bool m_b5c;             // src: GUESS (confidence: low)
    bool m_b5d;             // src: GUESS (confidence: low)
};

Unk_004c0930::Unk_004c0930()
    : m_k18(0.0f, 1.0f, 0.0f, 1.0f),
      m_k28(0.8f, 0.0f, 0.8f, 1.0f),
      m_f50(0.0f),
      m_i54(-1),
      m_c58(2),
      m_b59(false),
      m_b5a(true),
      m_b5b(false),
      m_b5c(true),
      m_b5d(false)
{
}
