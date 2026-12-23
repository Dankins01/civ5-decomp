// c5d-cflags: -/EHsc -/GL
// Destructor of a renderer: resets it, lets go of its two counted objects and clears its slots.
// src: GUESS (confidence: low)
class Counted_00559040
{
public:
    // src: GUESS (confidence: low)
    virtual ~Counted_00559040();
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
struct RefPtr_00559040
{
    // src: GUESS (confidence: low)
    ~RefPtr_00559040()
    {
        if (m_pObject)
            m_pObject->Unref();
    }

    // src: GUESS (confidence: low)
    Counted_00559040* m_pObject;
};

// src: GUESS (confidence: low)
class Base_008519c0
{
public:
    // src: GUESS (confidence: low) [0x008519c0]
    ~Base_008519c0();
};

// src: GUESS (confidence: low)
class Owner_005c3cc0 : public Base_008519c0
{
public:
    // src: GUESS (confidence: low)
    ~Owner_005c3cc0() { ResetSlots(); }
    // src: GUESS (confidence: low) [0x005c3cc0]
    void ResetSlots();

    // src: GUESS (confidence: low)
    char m_pad00[0x15e4];
};

// src: GUESS (confidence: low)
class Object_00558c60 : public Owner_005c3cc0
{
public:
    // src: GUESS (confidence: low) [0x00559040]
    ~Object_00558c60();
    // src: GUESS (confidence: low) [0x00558c60]
    void Reset();

    // src: GUESS (confidence: low)
    RefPtr_00559040 m_kFirst;
    // src: GUESS (confidence: low)
    RefPtr_00559040 m_kSecond;
};

Object_00558c60::~Object_00558c60()
{
    Reset();
}
