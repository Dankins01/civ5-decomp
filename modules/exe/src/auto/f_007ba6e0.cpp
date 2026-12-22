// c5d-cflags: -/EHsc
// Destructor of an owner of a list of objects: deletes each one, then the base is destroyed.

// src: GUESS (confidence: low)
class Owned_007ba6e0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Owned_007ba6e0();
};

// src: GUESS (confidence: low)
class Base_007ba6e0
{
public:
    // src: GUESS (confidence: low) [0x007bc530]
    virtual ~Base_007ba6e0();

    char m_pad04[0x3c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Owner_007ba6e0 : public Base_007ba6e0
{
public:
    // src: GUESS (confidence: low) [0x007ba6e0]
    virtual ~Owner_007ba6e0();

    // src: GUESS (confidence: low)
    Owned_007ba6e0** m_ppBegin;  // +0x40
    // src: GUESS (confidence: low)
    Owned_007ba6e0** m_ppEnd;    // +0x44
};

Owner_007ba6e0::~Owner_007ba6e0()
{
    for (Owned_007ba6e0** pp = m_ppBegin; pp != m_ppEnd; ++pp)
        delete *pp;
}