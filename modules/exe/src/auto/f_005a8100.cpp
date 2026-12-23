// Constructs a drawable object: the base part, then an empty list and cleared state, with mode 2.

// src: GUESS (confidence: low)
class Object_00851970
{
public:
    // src: GUESS (confidence: low) [0x00851970]
    Object_00851970();
    char m_ac0000[0x13c4];
};
// src: GUESS (confidence: low)
struct State_005a8100
{
    // src: GUESS (confidence: low)
    State_005a8100() : m_iMode(2), m_i04(0), m_i08(0), m_i0c(0), m_i10(0) {}

    int m_iMode;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
};
// src: GUESS (confidence: low)
class Object_005a8100 : public Object_00851970
{
public:
    // src: GUESS (confidence: low) [0x005a8100]
    Object_005a8100();

    void* m_pItems;             // +0x13c4, src: GUESS (confidence: low)
    unsigned int m_uiItems;     // +0x13c8, src: GUESS (confidence: low)
    unsigned int m_uiMaxItems;  // +0x13cc, src: GUESS (confidence: low)
    char m_ac13d0[0x1d0];
    State_005a8100 m_kState;  // +0x15a0, src: GUESS (confidence: low)
    int m_i15b4;
    int m_i15b8;
    int m_i15bc;
    int m_i15c0;
    int m_i15c4;
    int m_i15c8;
    int m_i15cc;
    int m_i15d0;
    int m_i15d4;
    int m_i15d8;
    int m_i15dc;
    int m_i15e0;
    int m_i15e4;
    int m_i15e8;
    int m_i15ec;
    int m_i15f0;
    int m_i15f4;
    int m_i15f8;
    int m_i15fc;
    int m_i1600;
    int m_i1604;
    int m_i1608;
};

Object_005a8100::Object_005a8100()
    : m_pItems(0),
      m_uiItems(0),
      m_uiMaxItems(0),
      m_i15b4(0),
      m_i15b8(0),
      m_i15bc(0),
      m_i15c0(0),
      m_i15c4(0),
      m_i15c8(0),
      m_i15cc(0),
      m_i15d0(0),
      m_i15d4(0),
      m_i15d8(0),
      m_i15dc(0),
      m_i15e0(0),
      m_i15e4(0),
      m_i15e8(0),
      m_i15ec(0),
      m_i15f0(0),
      m_i15f4(0),
      m_i15f8(0),
      m_i15fc(0),
      m_i1600(0),
      m_i1604(0),
      m_i1608(0)
{
}
