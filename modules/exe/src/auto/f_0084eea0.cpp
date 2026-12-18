// c5d-cflags: -/EHsc -/GL
// Empties an array of 0x34-byte slots (pointer at +0x30, 16-bit count at +0x34): each slot is
// emptied (its block at +0x1c is cleared if set) and destroyed (its counted reference let go
// and its 16-bit field zeroed; then the reference's own destructor runs), the array is freed and
// the pointer and both counts go to zero. The reference type is as in f_00853400.cpp.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// Reference-counted object (as in f_00843500).
// src: GUESS (confidence: low)
class RefCounted_00843500
{
public:
    virtual ~RefCounted_00843500();

    void IncRef()
    {
        ++m_iRefCount;
    }

    void DecRef()
    {
        if (--m_iRefCount <= 0)
            delete this;
    }

private:
    int m_iRefCount;   // +0x04
};

// src: GUESS (confidence: low)
struct RefPtr_00843500
{
    RefPtr_00843500() : m_pObject(0) {}
    RefPtr_00843500(const RefPtr_00843500& kOther) : m_pObject(kOther.m_pObject)
    {
        if (m_pObject)
            m_pObject->IncRef();
    }
    ~RefPtr_00843500()
    {
        if (m_pObject)
            m_pObject->DecRef();
    }

    // Lets go of the object and empties the pointer.
    void Release()
    {
        if (m_pObject)
        {
            m_pObject->DecRef();
            m_pObject = 0;
        }
    }

    RefCounted_00843500* m_pObject;
};

// src: GUESS (confidence: low)
struct Slot_0084eea0
{
    ~Slot_0084eea0()
    {
        m_kRef.Release();
        m_usValue = 0;
    }

    // Empties the block if it is set.
    // src: GUESS (confidence: low)
    void ClearBlock()
    {
        if (m_pBlock)
        {
            m_pBlock = 0;
            m_ai20[0] = 0;
            m_ai20[1] = 0;
            m_ai20[2] = 0;
            m_ai20[3] = 0;
            m_ai20[4] = 0;
        }
    }

    // src: GUESS (confidence: low)
    RefPtr_00843500 m_kRef;            // +0x00
    int m_ai04[5];
    // src: GUESS (confidence: low)
    unsigned short m_usValue;          // +0x18
    // src: GUESS (confidence: low)
    void* m_pBlock;                    // +0x1c
    // src: GUESS (confidence: low)
    int m_ai20[5];
};

// src: GUESS (confidence: low)
class Owner_0084eea0
{
public:
    void Clear();

private:
    unsigned char m_pad00[0x30];
    // src: GUESS (confidence: low)
    Slot_0084eea0* m_pSlots;           // +0x30
    // src: GUESS (confidence: low)
    unsigned short m_usCount;          // +0x34
    // src: GUESS (confidence: low)
    unsigned short m_usMaxCount;       // +0x36
};

// src: GUESS (confidence: low) [0x0084eea0]
void Owner_0084eea0::Clear()
{
    if (m_pSlots)
    {
        for (unsigned int i = 0; i < m_usCount; ++i)
        {
            m_pSlots[i].ClearBlock();
            m_pSlots[i].~Slot_0084eea0();
        }
        FireFreeAligned(m_pSlots);
        m_pSlots = 0;
        m_usCount = 0;
        m_usMaxCount = 0;
    }
}
