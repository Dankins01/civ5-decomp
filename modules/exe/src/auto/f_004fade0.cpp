// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Vector_004fade0 {
    Vector_004fade0() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Flags_004fade0 {
    Flags_004fade0() : m_bFirst(true), m_bSecond(true) {}
    bool m_bFirst;  // src: GUESS (confidence: low)
    bool m_bSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SlotRecord_004fade0 {
    // src: GUESS (confidence: low) [0x007950f0]
    SlotRecord_004fade0();
    int m_ai00[139];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Limits_004fade0 {
    Limits_004fade0() : m_f30(0.0f), m_f34(0.0f), m_b38(true), m_b39(true), m_f3C(0.0f), m_f40(0.0f), m_b44(true), m_b45(true), m_b46(true) {}
    float m_f30;  // src: GUESS (confidence: low)
    float m_f34;  // src: GUESS (confidence: low)
    bool m_b38;  // src: GUESS (confidence: low)
    bool m_b39;  // src: GUESS (confidence: low)
    float m_f3C;  // src: GUESS (confidence: low)
    float m_f40;  // src: GUESS (confidence: low)
    bool m_b44;  // src: GUESS (confidence: low)
    bool m_b45;  // src: GUESS (confidence: low)
    bool m_b46;  // src: GUESS (confidence: low)
    SlotRecord_004fade0 m_kSlot;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_004fade0 {
public:
    Record_004fade0();
private:
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    Vector_004fade0 m_k1C;  // src: GUESS (confidence: low)
    bool m_b28;  // src: GUESS (confidence: low)
    bool m_b29;  // src: GUESS (confidence: low)
    int m_i2C;  // src: GUESS (confidence: low)
    Limits_004fade0 m_k30;  // src: GUESS (confidence: low)
    Vector_004fade0 m_k274;  // src: GUESS (confidence: low)
    float m_f280;  // src: GUESS (confidence: low)
    int m_ai284[48];  // src: GUESS (confidence: low)
    int m_i344;  // src: GUESS (confidence: low)
};
Record_004fade0::Record_004fade0() : m_i10(0), m_i14(0), m_i18(0), m_b28(false), m_b29(false), m_i2C(-1), m_f280(1.0f), m_i344(0) {}
