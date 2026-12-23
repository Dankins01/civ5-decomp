// c5d-cflags: -/EHsc -/GL
// Destructor of a renderer: resets it, lets go of its two counted objects and clears its slots.
// src: GUESS (confidence: low)
class Counted_005a8550
{
public:
    // src: GUESS (confidence: low)
    virtual ~Counted_005a8550();
    // src: GUESS (confidence: low)
    void Unref()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }

    // src: GUESS (confidence: low)
    int m_iRefs;
};

// A counted pointer.
// src: GUESS (confidence: low)
struct RefPtr_005a8550
{
    // src: GUESS (confidence: low)
    ~RefPtr_005a8550()
    {
        if (m_pObject)
            m_pObject->Unref();
    }

    // src: GUESS (confidence: low)
    Counted_005a8550* m_pObject;
};

// src: GUESS (confidence: low)
class Base_008519c0
{
public:
    // src: GUESS (confidence: low) [0x008519c0]
    ~Base_008519c0();
};

// src: GUESS (confidence: low)
class Owner_005a7300 : public Base_008519c0
{
public:
    // src: GUESS (confidence: low)
    ~Owner_005a7300() { ResetSlots(); }
    // src: GUESS (confidence: low) [0x005a7300]
    void ResetSlots();

    // src: GUESS (confidence: low)
    char m_pad00[0x15b4];
};

// src: GUESS (confidence: low)
class Object_005a81d0 : public Owner_005a7300
{
public:
    // src: GUESS (confidence: low) [0x005a8550]
    ~Object_005a81d0();
    // src: GUESS (confidence: low) [0x005a81d0]
    void Reset();

    // src: GUESS (confidence: low)
    RefPtr_005a8550 m_kFirst;
    // src: GUESS (confidence: low)
    RefPtr_005a8550 m_kSecond;
};

Object_005a81d0::~Object_005a81d0()
{
    Reset();
}
