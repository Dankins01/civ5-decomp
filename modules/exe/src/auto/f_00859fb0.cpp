// c5d-cflags: -/GL
// Constructor of an object that implements seven interfaces, with three ints and two floats
// cleared.

// src: GUESS (confidence: low)
class __declspec(novtable) IBase0_00859fb0
{
public:
    // src: GUESS (confidence: low)
    IBase0_00859fb0() : m_iRefs(0) {}
    // src: GUESS (confidence: low)
    virtual void Unknown0() = 0;
    int m_iRefs;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1b5ac]
class IBase1_00859fb0 { public: virtual void Unknown1(); };
// src: GUESS (confidence: low) [0x009ca87c]
class IBase2_00859fb0 { public: virtual void Unknown2(); };
// src: GUESS (confidence: low) [0x009cb768]
class IBase3_00859fb0 { public: virtual void Unknown3(); };
// src: GUESS (confidence: low) [0x009cb740]
class IBase4_00859fb0 { public: virtual void Unknown4(); };
// src: GUESS (confidence: low) [0x009cb750]
class IBase5_00859fb0 { public: virtual void Unknown5(); };
// src: GUESS (confidence: low) [0x009cb784]
class IBase6_00859fb0 { public: virtual void Unknown6(); };

// src: GUESS (confidence: low) [0x009cb80c]
class Object_00859fb0 : public IBase0_00859fb0, public IBase1_00859fb0, public IBase2_00859fb0,
                        public IBase3_00859fb0, public IBase4_00859fb0, public IBase5_00859fb0,
                        public IBase6_00859fb0
{
public:
    // src: GUESS (confidence: low) [0x00859fb0]
    Object_00859fb0();
    // src: GUESS (confidence: low)
    virtual void Unknown0();

    int m_i20;    // src: GUESS (confidence: low)
    int m_i24;    // src: GUESS (confidence: low)
    int m_i28;    // src: GUESS (confidence: low)
    float m_f2c;  // src: GUESS (confidence: low)
    float m_f30;  // src: GUESS (confidence: low)
};

Object_00859fb0::Object_00859fb0() : m_i20(0), m_i24(0), m_i28(0), m_f2c(0.0f), m_f30(0.0f)
{
}
