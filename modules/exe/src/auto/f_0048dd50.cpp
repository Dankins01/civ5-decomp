// c5d-cflags: -/EHsc
// Constructor of an object with four interfaces and a small list that starts in its own storage.
// src: GUESS (confidence: low)
class InterfaceA_0048dd50 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_0048dd50 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_0048dd50 { public: virtual void c0(); };

// The class whose own constructor is 0x0048d2d0, inlined here.
// src: GUESS (confidence: low)
class __declspec(novtable) Base_0048dd50 : public InterfaceA_0048dd50, public InterfaceB_0048dd50, public InterfaceC_0048dd50
{
public:
    Base_0048dd50() : m_i0c(0), m_f10(0.0f), m_i14(0) {}
    virtual void a0();
    virtual void b0();
    virtual void c0();

    int m_i0c;   // src: GUESS (confidence: low)
    float m_f10; // src: GUESS (confidence: low)
    int m_i14;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceD_0048dd50
{
public:
    InterfaceD_0048dd50() : m_f04(0.0f), m_i08(0) {}
    virtual void d0();

    float m_f04; // src: GUESS (confidence: low)
    int m_i08;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct SmallList_0048dd50
{
    SmallList_0048dd50() : m_iCount(0), m_iCapacity(4) { m_piData = m_aiStorage; }

    int* m_piData;       // src: GUESS (confidence: low)
    int m_iCount;        // src: GUESS (confidence: low)
    int m_iCapacity;     // src: GUESS (confidence: low)
    int m_aiStorage[9];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_0048dd50 : public Base_0048dd50, public InterfaceD_0048dd50
{
public:
    // src: GUESS (confidence: low) [0x0048dd50]
    Object_0048dd50();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();

    SmallList_0048dd50 m_kList; // src: GUESS (confidence: low)
    bool m_b54;           // src: GUESS (confidence: low)
};

Object_0048dd50::Object_0048dd50()
    : m_b54(false)
{
}
