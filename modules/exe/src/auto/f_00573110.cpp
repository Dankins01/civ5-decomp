// c5d-cflags: -/EHsc -/GL
// Destructor of a renderer: resets it, lets go of its two counted objects and clears its slots.
// src: GUESS (confidence: low)
class Counted_00573110
{
public:
    // src: GUESS (confidence: low)
    virtual ~Counted_00573110();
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
struct RefPtr_00573110
{
    // src: GUESS (confidence: low)
    ~RefPtr_00573110()
    {
        if (m_pObject)
            m_pObject->Unref();
    }

    // src: GUESS (confidence: low)
    Counted_00573110* m_pObject;
};

// src: GUESS (confidence: low)
class Base_00566c30
{
public:
    // src: GUESS (confidence: low) [0x00566c30]
    ~Base_00566c30();
};

// src: GUESS (confidence: low)
class Owner_00570060 : public Base_00566c30
{
public:
    // src: GUESS (confidence: low)
    ~Owner_00570060() { ResetSlots(); }
    // src: GUESS (confidence: low) [0x00570060]
    void ResetSlots();

    // src: GUESS (confidence: low)
    char m_pad00[0x1608];
};

// src: GUESS (confidence: low)
class Object_00572080 : public Owner_00570060
{
public:
    // src: GUESS (confidence: low) [0x00573110]
    ~Object_00572080();
    // src: GUESS (confidence: low) [0x00572080]
    void Reset();

    // src: GUESS (confidence: low)
    RefPtr_00573110 m_kFirst;
    // src: GUESS (confidence: low)
    RefPtr_00573110 m_kSecond;
};

Object_00572080::~Object_00572080()
{
    Reset();
}
