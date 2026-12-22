// c5d-cflags: -/EHsc
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

// src: GUESS (confidence: low)
class Part_007bc5f0 {
public:
    // src: GUESS (confidence: low) [0x007ba910]
    Part_007bc5f0();
private:
    int m_ai0[19];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_007bc5f0 {
public:
    // src: GUESS (confidence: low) [0x007bad90]
    Base_007bc5f0();
    virtual ~Base_007bc5f0();
private:
    int m_ai4[18];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007bc5f0 : public Base_007bc5f0 {
public:
    // src: GUESS (confidence: low) [0x007bc5f0]
    Object_007bc5f0();
    virtual ~Object_007bc5f0();
private:
    unsigned long m_ulStart;  // src: GUESS (confidence: low)
    int m_i50;  // src: GUESS (confidence: low)
    int m_i54;  // src: GUESS (confidence: low)
    int m_i58;  // src: GUESS (confidence: low)
    Part_007bc5f0 m_kPart;  // src: GUESS (confidence: low)
    int m_iA8;  // src: GUESS (confidence: low)
};

Object_007bc5f0::Object_007bc5f0() : m_ulStart(0), m_i50(0), m_i54(0)
{
    m_ulStart = GetTickCount();
    m_i50 = 0;
    m_i58 = 0;
    m_iA8 = 0;
    m_i54 = -1;
}
