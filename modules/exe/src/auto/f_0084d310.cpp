// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class InterfaceA_0084d310 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_0084d310 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_0084d310 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_0084d310 { public: virtual void d0(); };
// src: GUESS (confidence: low)
class Base_0084d310 : public InterfaceA_0084d310, public InterfaceB_0084d310, public InterfaceC_0084d310, public InterfaceD_0084d310
{
public:
    // src: GUESS (confidence: low) [0x00486390]
    Base_0084d310();
    int m_ai10[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InterfaceE_0084d310
{
public:
    InterfaceE_0084d310() : m_ucIndex(0xff), m_i04(0) {}
    virtual void e0();
    int m_i04;  // src: GUESS (confidence: low)
    unsigned char m_ucIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InterfaceF_0084d310
{
public:
    virtual void f0();
};
// src: GUESS (confidence: low)
struct Data_0084d310
{
    char m_szFirst[0x40];  // src: GUESS (confidence: low)
    char m_szSecond[0x20];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    char m_szThird[4];  // src: GUESS (confidence: low)
    int m_i6C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0084d310 : public Base_0084d310, public InterfaceE_0084d310, public InterfaceF_0084d310, public Data_0084d310
{
public:
    Object_0084d310();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
    virtual void f0();
};
Object_0084d310::Object_0084d310()
{
    m_iFirst = -1;
    m_iSecond = -1;
    m_szThird[0] = 0;
    m_i6C = 0;
    m_szFirst[0] = 0;
    m_szSecond[0] = 0;
}
