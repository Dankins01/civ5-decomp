// Deleting destructor of an object that holds one counted reference: drops the reference and
// clears the field at +0x18, then repeats the reference member's own release (with nothing left
// to drop), and frees the object when bit 0 of the flags is set.

// The free is the same code as FStringFree, so it is named that way.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* p);

// A reference-counted object that deletes itself through its first virtual.
// src: GUESS (confidence: low)
class RefCounted_0084e990
{
public:
    // src: GUESS (confidence: low)
    virtual void DeleteThis(int iFlags) = 0;

    // src: GUESS (confidence: low)
    void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            DeleteThis(1);
    }

    // src: GUESS (confidence: low)
    int m_iRefs;  // +0x04
};

// A pointer that holds one reference to its object.
// src: GUESS (confidence: low)
struct RefPtr_0084e990
{
    // src: GUESS (confidence: low)
    void Clear()
    {
        if (m_p)
        {
            m_p->Release();
            m_p = 0;
        }
    }

    // src: GUESS (confidence: low)
    RefCounted_0084e990* m_p;
};

// src: GUESS (confidence: low)
class Object_0084e990
{
public:
    // src: GUESS (confidence: low) [0x0084e990]
    void* DeletingDestructor(unsigned int uiFlags);

    // src: GUESS (confidence: low)
    RefPtr_0084e990 m_kRef;  // +0x00
    char m_ac04[0x14];
    // src: GUESS (confidence: low)
    short m_s18;             // +0x18
};

void* Object_0084e990::DeletingDestructor(unsigned int uiFlags)
{
    m_kRef.Clear();
    m_s18 = 0;
    // What the reference member's destructor does; the pointer is already null by now.
    if (m_kRef.m_p)
        m_kRef.m_p->Release();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
