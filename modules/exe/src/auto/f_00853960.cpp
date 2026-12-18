// c5d-cflags: -/EHsc -/GL
#include <vector>
// Returns (by value) the counted reference of entry i of the std::vector at +0x30, or an empty
// one past the end. The entries are f_00853400's {counted reference, int}; the entry hands its
// reference out by value, so each branch of the conditional makes its own temporary.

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

    RefCounted_00843500* m_pObject;
};

// src: GUESS (confidence: low)
struct Elem_00853400
{
    // src: GUESS (confidence: low)
    RefPtr_00843500 GetRef() const { return m_kRef; }

    // src: GUESS (confidence: low)
    RefPtr_00843500 m_kRef;    // +0x00
    int m_iValue;              // +0x04
};

// src: GUESS (confidence: low)
class Owner_00853960
{
public:
    RefPtr_00843500 GetRef(unsigned int uiIndex) const;

private:
    unsigned char m_pad00[0x30];
    // src: GUESS (confidence: low)
    std::vector<Elem_00853400> m_kEntries;    // +0x30
};

// src: GUESS (confidence: low) [0x00853960]
RefPtr_00843500 Owner_00853960::GetRef(unsigned int uiIndex) const
{
    return uiIndex < m_kEntries.size() ? m_kEntries[uiIndex].GetRef() : RefPtr_00843500();
}
