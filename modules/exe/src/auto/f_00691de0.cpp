// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_00691de0 {
public:
    // src: GUESS (confidence: low) [0x006947d0]
    Base_00691de0();
    virtual ~Base_00691de0();
private:
    int m_ai4[65];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_00691de0 {
    Vector_00691de0() : m_fX(0.0f), m_fY(0.0f) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_00691de0 {
public:
    // src: GUESS (confidence: low) [0x006c37d0]
    Part_00691de0();
private:
    int m_ai0[24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_00691de0 : public Base_00691de0 {
public:
    // src: GUESS (confidence: low) [0x00691de0]
    Panel_00691de0();
    virtual ~Panel_00691de0();
private:
    Vector_00691de0 m_k108;  // src: GUESS (confidence: low)
    Vector_00691de0 m_k110;  // src: GUESS (confidence: low)
    Part_00691de0 m_kPart;  // src: GUESS (confidence: low)
    void* m_pkChild;  // src: GUESS (confidence: low)
};

Panel_00691de0::Panel_00691de0() : m_pkChild(0)
{
}
